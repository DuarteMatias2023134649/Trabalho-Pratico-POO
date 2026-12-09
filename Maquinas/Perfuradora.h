//
// Created by Duarte Matias on 21/10/2026.
//

#ifndef PERFURADORA_H
#define PERFURADORA_H

#include "Maquina.h"
#include "../Fabrica.h"
class Perfuradora : public Maquina{
    int probPerda = Settings::perfuradora_prob_perda;
    int contador = 0;
    public:
    Perfuradora(char direcaoSaida);
    void atuar(Fabrica* f, int lin, int col) override;
    bool isMelhoravel() const override { return probPerda > 0; }
    int custoMelhoria() const override { return Settings::perfuradora_melhoria_custo; }
    bool recebe(Itens* it, int instante) override;
    void melhora()override;
    string getDescricao() override;
};



#endif //PERFURADORA_H
