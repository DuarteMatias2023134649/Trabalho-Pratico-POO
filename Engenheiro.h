//
// Created by Duarte Matias on 17/10/2026.
//

#ifndef ENGENHEIRO_H
#define ENGENHEIRO_H

#include "Maquinas/Maquina.h"

class Engenheiro {

    inline static int conta = 1;
    int id;
    string Nome;
    Maquina *atribuida;
public:
    Engenheiro(string nome);
    Maquina* getAtribuida() const { return atribuida; }
    void atribuiMaquina(Maquina *a){atribuida = a;};
    int getId()const{return id;}
    string getNome()const{return Nome;}
    ~Engenheiro();

};



#endif //ENGENHEIRO_H
