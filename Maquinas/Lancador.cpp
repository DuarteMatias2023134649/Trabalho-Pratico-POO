//
// Created by Duarte Matias on 21/10/2026.
//

#include "Lancador.h"

#include "../Fabrica.h"

Lancador::Lancador(char direcaoSaida): Maquina('L', direcaoSaida) {

}

void Lancador::melhora() {

    probPerda -= Settings::lancador_melhoria_reducao_prob;
    if (probPerda < 0) probPerda = 0;
}

bool Lancador::recebe(Itens* it, int instante) {
    if (getItem() != nullptr) {
        return false;
    }
    setItem(it);
    setInstante(instante);
    return true;
}

void Lancador::atuar(Fabrica* f, int lin, int col) {
    if (recarga < duracaoEfetiva(Settings::lancador_recarga))
        recarga++;
    Itens* it = getItem();
    if (it == nullptr || recarga < duracaoEfetiva(Settings::lancador_recarga))
        return;
    if (rand() % 100 >= probPerda)
        f->setCreditos(f->getCreditos() + it->getValor());
    delete it;
    setItem(nullptr);
    recarga = 0;
}

string Lancador::getDescricao() {
    ostringstream os;
    os << "Lancador | Saida: " << getDirecaoSaida()
       << " | Prob. perda: " << probPerda << "%"
       << " | Item: ";
    if (getItem() != nullptr) {
        os << getItem()->getTipo() << " (valor: " << getItem()->getValor() << ")";
    } else {
        os << "nenhum";
    }
    return os.str();
}