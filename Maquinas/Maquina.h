//
// Created by Duarte Matias on 17/10/2026.
//

#ifndef MAQUINA_H
#define MAQUINA_H
#include "../Settings.h"
#include <string>
#include "../Itens/Itens.h"
#include <sstream>
class Fabrica;
using namespace std;

class Maquina {
    char tipo;
    char direcaoSaida;
    int nEngenheiros = 0;
    int instanteItem = 0;
    Itens* item = nullptr;
protected:
    int duracaoEfetiva(int base) const;
public:
    Maquina(char tipo,char dir);
    Maquina& operator=(const Maquina& outro);
    char getTipo() const;
    char getDirecaoSaida() const;
    void setDirecaoSaida(char dir);
    void setItem(Itens* it);
    void setInstante(int instante);
    void addEngenheiro();
    void removeEngenheiro();
    Itens* getItem() const;
    Itens* copiaItem(const Itens* it);
    bool entrega(Fabrica* f, int lin, int col);
    virtual bool isMelhoravel() const { return false; }
    virtual int  custoMelhoria() const { return 0; }
    virtual bool recebe(Itens* it, int instante)=0;
    virtual void melhora(){}
    virtual void atuar(Fabrica* f, int lin, int col)=0;
    virtual string getDescricao() = 0;
    virtual ~Maquina();

};

#endif //MAQUINA_H
