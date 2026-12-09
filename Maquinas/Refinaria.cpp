//
// Created by Duarte Matias on 21/10/2026.
//

#include "Refinaria.h"

Refinaria::Refinaria(char direcaoSaida): Maquina('R', direcaoSaida) {

}

bool Refinaria::recebe(Itens* it, int instante) {
    if (getItem() != nullptr)
        return false;
    if (!it->eMateriaPrima())
        return false;
    setItem(it);
    setInstante(instante);
    progresso = 0;
    return true;
}

void Refinaria::atuar(Fabrica* f, int lin, int col) {
    Itens* atual = getItem();
    if (atual == nullptr)
        return;
    if (atual->eMateriaPrima()) {
        progresso++;
        if (progresso >= duracaoEfetiva(Settings::refinaria_duracao)) {
            Itens* refinado = atual->refina();
            delete atual;
            setItem(refinado);
            setInstante(f->getInstante());
            progresso = 0;
        }
        return;
    }
    entrega(f, lin, col);
}

string Refinaria::getDescricao() {
    ostringstream os;
    os << "Refinaria | Saida: " << getDirecaoSaida()
       << " | Progresso: " << progresso
       << " | Item: ";
    if (getItem() != nullptr) {
        os << getItem()->getTipo() << " (valor: " << getItem()->getValor() << ")";
    } else {
        os << "nenhum";
    }
    return os.str();
}