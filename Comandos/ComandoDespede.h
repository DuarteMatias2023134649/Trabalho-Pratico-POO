//
// Created by Utilizador on 02/12/2026.
//

#ifndef TRABALHOPRATICO_COMANDODESPEDE_H
#define TRABALHOPRATICO_COMANDODESPEDE_H
#include "Comandos.h"


class ComandoDespede : public Comandos{

public:
    ComandoDespede();

    Fabrica* executa(Fabrica *f, const string& val1, const string& val2, const string& val3, bool& sim,Ecra *ecra)override;

    ~ComandoDespede();
};


#endif //TRABALHOPRATICO_COMANDODESPEDE_H
