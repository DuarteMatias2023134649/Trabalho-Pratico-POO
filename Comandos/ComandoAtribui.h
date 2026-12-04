//
// Created by Utilizador on 02/12/2026.
//

#ifndef TRABALHOPRATICO_COMANDOATRIBUI_H
#define TRABALHOPRATICO_COMANDOATRIBUI_H
#include "Comandos.h"


class ComandoAtribui : public Comandos{

    public:
        ComandoAtribui();

        Fabrica* executa(Fabrica *f, const string& val1, const string& val2, const string& val3, bool& sim,Ecra *ecra)override;

        ~ComandoAtribui();


};


#endif //TRABALHOPRATICO_COMANDOATRIBUI_H
