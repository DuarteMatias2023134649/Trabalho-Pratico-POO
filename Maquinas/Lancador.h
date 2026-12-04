//
// Created by Duarte Matias on 21/10/2026.
//

#ifndef LANCADOR_H
#define LANCADOR_H

#include "Maquina.h"

class Lancador: public Maquina {
    int probPerda = Settings::lancador_prob_perda;
public:
    Lancador(char direcaoSaida);
    void atuar() override;
    bool isMelhoravel() const override { return probPerda > 0; }
    int custoMelhoria() const override { return Settings::lancador_melhoria_custo; }
    void melhora()override;
};



#endif //LANÇADOR_H
