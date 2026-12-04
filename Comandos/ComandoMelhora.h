//
// Created by Utilizador on 04/12/2026.
//

#ifndef TRABALHOPRATICO_COMANDOMELHORA_H
#define TRABALHOPRATICO_COMANDOMELHORA_H
#include "Comandos.h"

class ComandoMelhora : public Comandos {
public:
    ComandoMelhora();

    Fabrica* executa(Fabrica *f, const string& val1, const string& val2, const string& val3, bool& sim,Ecra *ecra)override;

    ~ComandoMelhora();
};


#endif //TRABALHOPRATICO_COMANDOMELHORA_H
