//
// Created by Duarte Matias on 21/10/2026.
//

#include "Oficina.h"

#include <iostream>
#include <ostream>

#include "KitHabitat.h"

Oficina::Oficina(char direcaoSaida): Maquina('O', direcaoSaida) {

}
void Oficina::melhora() {
    if (nMelhorias < Settings::oficina_melhoria_max)
        nMelhorias++;
}

bool Oficina::recebe(Itens* it, int instante) {
    if (getItem() != nullptr)
        return false;
    char c = it->getTipo();
    if (c == 'p' && nPlacas < 2)
        nPlacas++;
    else if (c == 'i' && nSilicio < 1)
        nSilicio++;
    else if (c == 'a' && nAgua < 1)
        nAgua++;
    else
        return false;
    delete it;
    return true;
}

void Oficina::atuar(Fabrica* f, int lin, int col) {
    if (getItem() != nullptr) {
        entrega(f, lin, col);
        return;
    }
    bool completa = nPlacas == Settings::oficina_receita_placas_ferro &&
                       nSilicio == Settings::oficina_receita_silicio_puro &&
                       nAgua == Settings::oficina_receita_agua;
    if (!completa)
        return;
    int base = Settings::oficina_duracao - nMelhorias * Settings::oficina_melhoria_reducao_duracao;
    progresso++;
    if (progresso >= duracaoEfetiva(base)) {
        setItem(new KitHabitat());
        setInstante(f->getInstante());
        nPlacas = nSilicio = nAgua = 0;
        progresso = 0;
    }
}

string Oficina::getDescricao() {
    ostringstream os;
    os << "Oficina | Saida: " << getDirecaoSaida()
       << " | Melhorias: " << nMelhorias << "/" << Settings::oficina_melhoria_max
       << " | Progresso: " << progresso
       << " | Itens acumulados -> Placas: " << nPlacas
       << ", Silicio: " << nSilicio
       << ", Agua: " << nAgua
       << " | Item atual: ";
    if (getItem() != nullptr) {
        os << getItem()->getTipo() << " (valor: " << getItem()->getValor() << ")";
    } else {
        os << "nenhum";
    }
    return os.str();
}