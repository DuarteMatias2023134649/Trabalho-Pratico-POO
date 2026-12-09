//
// Created by Duarte Matias on 17/10/2026.
//
#include "../Fabrica.h"
#include "Maquina.h"

#include "Agua.h"
#include "Gelo.h"
#include "KitHabitat.h"
#include "MinerioDeFerro.h"
#include "PlacaDeFerro.h"
#include "SilicioBruto.h"
#include "SilicioPuro.h"

Maquina::Maquina(char tipo,char dir): tipo(tipo), direcaoSaida(dir){}

Maquina& Maquina::operator=(const Maquina& outro) {
    if (this != &outro) {
        tipo = outro.tipo;
        direcaoSaida = outro.direcaoSaida;
        nEngenheiros = outro.nEngenheiros;
        instanteItem = outro.instanteItem;
    }
    return *this;
}

Itens* Maquina::copiaItem(const Itens* it) {
    if (it == nullptr) return nullptr;
    switch (it->getTipo()) {
        case 'f': return new MinerioDeFerro();
        case 's': return new SilicioBruto();
        case 'g': return new Gelo();
        case 'p': return new PlacaDeFerro();
        case 'i': return new SilicioPuro();
        case 'a': return new Agua();
        case 'k': return new KitHabitat();
    }
    return nullptr;
}

void Maquina::addEngenheiro() {
    nEngenheiros++;
}

void Maquina::removeEngenheiro() {
    if (nEngenheiros > 0)
        nEngenheiros--;
}

char Maquina::getTipo() const {
    return tipo;
}

char Maquina::getDirecaoSaida() const {
    return direcaoSaida;
}

void Maquina::setDirecaoSaida(char dir) {
    direcaoSaida = dir;
}

void Maquina::setItem(Itens* it) {
    item = it;
}

void Maquina::setInstante(int inst) {
    instanteItem = inst;
}

Itens* Maquina::getItem() const {
    return item;
}
bool Maquina::entrega(Fabrica* f, int lin, int col) {
    if (item == nullptr || instanteItem >= f->getInstante())
        return false;
    Maquina* vizinho = f->getVizinho(lin, col, direcaoSaida);
    if (vizinho == nullptr || !vizinho->recebe(item, f->getInstante()))
        return false;
    item = nullptr;
    return true;
}

int Maquina::duracaoEfetiva(int base) const {
    int d = base - nEngenheiros * Settings::engenheiro_reducao_duracao;
    if (d < Settings::maquina_duracao_minima) {
        return Settings::maquina_duracao_minima;
    }
    return d;
}

Maquina::~Maquina() {
    delete item;
    item = nullptr;
}

