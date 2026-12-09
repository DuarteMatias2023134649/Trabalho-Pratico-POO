//
// Created by Duarte Matias on 21/10/2026.
//

#include "Silo.h"
#include "../Settings.h"

Silo::Silo(char direcaoSaida): Maquina('S', direcaoSaida) {

}

Silo::Silo(const Silo &novo): Maquina(novo) {
    probPerda = novo.probPerda;
    numItens = novo.numItens;
    if (numItens > 0) {
        itens = new Itens*[numItens];
        instantes = new int[numItens];
        for (int i = 0; i < numItens; i++) {
            itens[i] = copiaItem(novo.itens[i]);
            instantes[i] = novo.instantes[i];
        }
    }
}

void Silo::melhora() {
    probPerda -= Settings::silo_melhoria_reducao_prob;
    if (probPerda < 0) probPerda = 0;
}

Silo& Silo::operator=(const Silo& outro) {
    if (this != &outro) {
        for (int i = 0; i < numItens; i++)
            delete itens[i];
        delete[] itens;
        itens = nullptr;
        numItens = 0;

        if (outro.numItens > 0) {
            itens = new Itens*[outro.numItens];
            for (int i = 0; i < outro.numItens; i++)
                recebe(outro.getItem(i),0);
            numItens = outro.numItens;
        }
    }
    return *this;
}
Itens* Silo::getItem(int y) const {
    if (itens == nullptr || y < 0 || y >= numItens) {
        return nullptr;
    }
    return itens[y];
}

bool Silo::recebe(Itens* it,  int instante) {

    if (it == nullptr) {
        return false;
    }

    Itens** novo = new Itens*[numItens + 1];
    int* novosInstantes = new int[numItens + 1];

    for (int i = 0; i < numItens; i++) {
        novo[i] = itens[i];
        novosInstantes[i] = instantes[i];
    }
    novo[numItens] = it;
    novosInstantes[numItens] = instante;

    delete[] itens;
    delete[] instantes;

    itens = novo;
    instantes = novosInstantes;

    numItens++;

    return true;

}

void Silo::removePrimeiro() {
    if (numItens == 1) {
        delete[] itens;
        delete[] instantes;
        itens = nullptr;
        instantes = nullptr;
        numItens = 0;
        return;
    }
    Itens** novo = new Itens*[numItens - 1];
    int* novosInstantes = new int[numItens - 1];
    for (int i = 1; i < numItens; i++) {
        novo[i - 1] = itens[i];
        novosInstantes[i - 1] = instantes[i];
    }
    delete[] itens;
    delete[] instantes;
    itens = novo;
    instantes = novosInstantes;
    numItens--;
}

void Silo::atuar(Fabrica* f, int lin, int col) {
    if (numItens <= 0 || itens == nullptr)
        return;

    if (instantes[0] >= f->getInstante())
        return;

    if (probPerda > 0 && (rand() % 100) < probPerda) {
        delete itens[0];
        removePrimeiro();
        return;
    }

    Maquina* destino = f->getVizinho(lin, col, getDirecaoSaida());
    if (destino != nullptr && destino->recebe(itens[0], f->getInstante()))
        removePrimeiro();
}

string Silo::getDescricao() {
    ostringstream os;
    os << "Silo | Saida: " << getDirecaoSaida()
       << " | Prob. perda: " << probPerda << "%"
       << " | Num. itens: " << numItens
       << " | Itens: ";

    if (numItens == 0 || itens == nullptr) {
        os << "nenhum";
    } else {
        for (int i = 0; i < numItens; i++) {
            Itens* atual = getItem(i);
            if (atual != nullptr) {
                os << atual->getTipo() << " (valor: " << atual->getValor() << ")";
            } else {
                os << "nullptr";
            }
            if (i < numItens - 1) {
                os << ", ";
            }
        }
    }

    return os.str();
}

Silo::~Silo() {

    for (int i = 0; i < numItens; i++) {
        delete itens[i];
    }

    delete[] itens;
    delete[] instantes;

}
