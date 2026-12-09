//
// Created by Duarte Matias on 21/10/2026.
//

#ifndef TRANSPORTADOR_H
#define TRANSPORTADOR_H

#include "Maquina.h"
#include "../Fabrica.h"
class Transportador: public Maquina {
public:
    Transportador(char direcaoSaida);
    bool recebe(Itens* it, int instante) override;
    void atuar(Fabrica* f, int lin, int col) override;
    string getDescricao() override;
};



#endif //TRANSPORTADOR_H
