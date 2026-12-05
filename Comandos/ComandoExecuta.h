//
// Created by Utilizador on 05/12/2026.
//

#ifndef TRABALHOPRATICO_COMANDOEXECUTA_H
#define TRABALHOPRATICO_COMANDOEXECUTA_H
#include "Comandos.h"
#include "../Simulador.h";

class ComandoExecuta : public Comandos{

    Simulador* s;

public:
    ComandoExecuta(Simulador* sim);

    Fabrica* executa(Fabrica *f, const string& val1, const string& val2, const string& val3, bool& sim, Ecra *ecra) override;

    ~ComandoExecuta();
};


#endif //TRABALHOPRATICO_COMANDOEXECUTA_H
