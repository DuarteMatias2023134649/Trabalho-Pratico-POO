//
// Created by Duarte Matias on 17/10/2026.
//

#include "Terreno.h"

#include "Lancador.h"
#include "Oficina.h"
#include "Perfuradora.h"
#include "Refinaria.h"
#include "Silo.h"
#include "Transportador.h"

Terreno::Terreno() : maquina(nullptr) {}

Terreno::~Terreno() {
    delete maquina;
    maquina = nullptr;
}
bool Terreno::temMaquina() const { return maquina != nullptr; }
Maquina* Terreno::getMaquina() const { return maquina; }
void Terreno::setMaquina(Maquina* m) { maquina = m; }

Terreno& Terreno::operator=(const Terreno& outro) {
    if (this != &outro) {
        delete maquina;
        maquina = nullptr;



        Maquina* copia = nullptr;
        const Maquina* m = outro.getMaquina();

        if (m != nullptr) {
            switch (m->getTipo()) {
                case 'L':
                    copia = new Lancador(m->getDirecaoSaida());
                    break;
                case 'O':
                    copia = new Oficina(m->getDirecaoSaida());
                    break;
                case 'P':
                    copia = new Perfuradora(m->getDirecaoSaida());
                    break;
                case 'R':
                    copia = new Refinaria(m->getDirecaoSaida());
                    break;
                case 'S':
                    copia = new Silo(m->getDirecaoSaida());
                    break;
                case 'T':
                    copia = new Transportador(m->getDirecaoSaida());
                    break;
                default:
                    copia = nullptr;
                    break;
            }
        }

        maquina = copia;
    }
    return *this;
}

Maquina* Terreno::retiraMaquina() {
    Maquina* m = maquina;
    maquina = nullptr;
    return m;
}