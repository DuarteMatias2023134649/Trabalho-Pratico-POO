//
// Created by Duarte Matias on 21/10/2026.
//

#ifndef PERFURADORA_H
#define PERFURADORA_H

#include "Maquina.h"

class Perfuradora : public Maquina{
    int probPerda = Settings::perfuradora_prob_perda;
    public:
    Perfuradora(char direcaoSaida);
    void atuar() override;
    bool isMelhoravel() const override { return probPerda > 0; }
    int custoMelhoria() const override { return Settings::perfuradora_melhoria_custo; }
    void melhora()override;
};



#endif //PERFURADORA_H
