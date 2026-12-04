//
// Created by Duarte Matias on 21/10/2026.
//

#ifndef OFICINA_H
#define OFICINA_H

#include "Maquina.h"

class Oficina : public Maquina{
    int nMelhorias = 0;
public:
    Oficina(char direcaoSaida);
    void atuar() override;
    bool isMelhoravel() const override { return nMelhorias < Settings::oficina_melhoria_max; }
    int custoMelhoria() const override { return Settings::oficina_melhoria_custo; }
    void melhora()override;
};



#endif //OFICINA_H
