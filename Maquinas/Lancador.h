//
// Created by Duarte Matias on 21/10/2026.
//

#ifndef LANCADOR_H
#define LANCADOR_H

#include "Maquina.h"
#include "../Fabrica.h"
class Lancador: public Maquina {
    int probPerda = Settings::lancador_prob_perda;
    int recarga = 0;
public:
    Lancador(char direcaoSaida);
    void atuar(Fabrica* f, int lin, int col) override;
    bool isMelhoravel() const override { return probPerda > 0; }
    int custoMelhoria() const override { return Settings::lancador_melhoria_custo; }
    bool recebe(Itens* it, int instante) override;
    void melhora()override;
    string getDescricao() override;
};



#endif //LANÇADOR_H
