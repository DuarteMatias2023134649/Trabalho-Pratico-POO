//
// Created by Duarte Matias on 17/10/2026.
//

#ifndef ITENS_H
#define ITENS_H
#include "../Settings.h"
#include <string>
using namespace std;

class Itens {

    string nome;
    char tipo;
    int valor;

public:

    Itens(const string& nome, char tipo, int valor);
    virtual ~Itens() {}
    virtual bool eMateriaPrima() const { return false; }
    virtual Itens* refina() const { return nullptr; }
    const string& getNome() const { return nome; }
    char getTipo() const { return tipo; }
    int getValor() const { return valor; }

    string descricao() const;


};



#endif //ITENS_H
