//
// Created by Duarte Matias on 21/10/2026.
//

#include "Perfuradora.h"

#include <iostream>
#include <ostream>

#include "Gelo.h"
#include "MinerioDeFerro.h"
#include "SilicioBruto.h"
#include "../Fabrica.h"
Perfuradora::Perfuradora(char direcaoSaida): Maquina('P', direcaoSaida) {

}

bool Perfuradora::recebe(Itens* it, int instante) {
    return false;
}

void Perfuradora::melhora() {
    probPerda -= Settings::perfuradora_melhoria_reducao_prob;
    if (probPerda < 0) probPerda = 0;
}

void Perfuradora::atuar(Fabrica* f, int lin, int col) {
    if (getItem() != nullptr) {
        entrega(f, lin, col);
        return;
    }
    contador++;
    if (contador < duracaoEfetiva(Settings::perfuradora_periodo))
        return;
    contador = 0;

    char dep = f->extraiMateriaPrima(lin, col);
    if (dep == 0) return;
    if (rand() % 100 < probPerda) return;

    Itens* novo = nullptr;
    if (dep == '%') novo = new MinerioDeFerro();
    else if (dep == '$') novo = new SilicioBruto();
    else if (dep == '~') novo = new Gelo();
    setItem(novo);
    setInstante(f->getInstante());
}

string Perfuradora::getDescricao() {
    ostringstream os;
    os << "Perfuradora | Saida: " << getDirecaoSaida()
       << " | Prob. perda: " << probPerda << "%"
       << " | Contador: " << contador << "/" << duracaoEfetiva(Settings::perfuradora_periodo)
       << " | Item: ";
    if (getItem() != nullptr) {
        os << getItem()->getTipo() << " (valor: " << getItem()->getValor() << ")";
    } else {
        os << "nenhum";
    }
    return os.str();
}
