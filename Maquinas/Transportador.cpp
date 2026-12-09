//
// Created by Duarte Matias on 21/10/2026.
//

#include "Transportador.h"

Transportador::Transportador(char direcaoSaida): Maquina('T', direcaoSaida) {

}

bool Transportador::recebe(Itens* it, int instante) {
    if (getItem() != nullptr)
        return false;
    setItem(it);
    setInstante(instante);
    return true;
}

void Transportador::atuar(Fabrica* f, int lin, int col) {
    entrega(f, lin, col);
}
string Transportador::getDescricao() {
    ostringstream os;
    os << "Transportador | Saida: " << getDirecaoSaida()
       << " | Item: ";
    if (getItem() != nullptr) {
        os << getItem()->getTipo() << " (valor: " << getItem()->getValor() << ")";
    } else {
        os << "nenhum";
    }
    return os.str();
}