//
// Created by Duarte Matias on 21/10/2026.
//

#ifndef REFINARIA_H
#define REFINARIA_H

#include "Maquina.h"
#include "../Fabrica.h"
class Refinaria : public Maquina{
    int progresso = 0;
public:
    Refinaria(char direcaoSaida);
    void atuar(Fabrica* f, int lin, int col) override;
    bool recebe(Itens* it, int instante) override;
    string getDescricao() override;
};



#endif //REFINARIA_H
