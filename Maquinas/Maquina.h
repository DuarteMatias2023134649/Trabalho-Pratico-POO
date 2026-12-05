//
// Created by Duarte Matias on 17/10/2026.
//

#ifndef MAQUINA_H
#define MAQUINA_H
#include "../Settings.h"
#include <string>
using namespace std;
#include "../Itens/Itens.h"
class Maquina {
    char tipo;
    char direcaoSaida;
    int nEngenheiros = 0;
    Itens* item = nullptr;
public:
    Maquina(char tipo,char dir);
    char getTipo() const;
    char getDirecaoSaida() const;
    void setDirecaoSaida(char dir);
    void setItem(Itens* it);
    void addEngenheiro();
    void removeEngenheiro();
    Itens* getItem() const;
    virtual bool isMelhoravel() const { return false; }
    virtual int  custoMelhoria() const { return 0; }
    //virtual bool recebe(Itens* it, int instante) = 0;
    virtual void melhora(){}
    virtual void atuar()=0;
    virtual ~Maquina();

};



#endif //MAQUINA_H
