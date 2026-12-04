//
// Created by Utilizador on 02/12/2026.
//

#include "ComandoDespede.h"
ComandoDespede::ComandoDespede() {

}

Fabrica* ComandoDespede::executa(Fabrica *f, const string& val1, const string& val2, const string& val3, bool& sim,Ecra *ecra) {
    if (f == nullptr) {
        cout << "A fabrica ainda nao foi criada!\n";
        return f;
    }
    if (f->getNumEngenheiros() <= 0) {
        cout << "Ainda sem Engenheiros!\n";
        return f;
    }
    if (val1.empty()) {
        cout << "Inválido\n";
        return f;
    }
    int id;
    try {
        id = stoi(val1);
    }catch (exception e) {
        cout <<"Erro no id\n";
        return f;
    }
    if (f->getEngenheiro(id) == nullptr) {
        cout << "Nao existe esse engenheiro!\n";
        return f;
    }
    f->removeEngenheiro(id);
    if (ecra != nullptr) {
        f->desenha(*ecra, f->getInstante(), f->getCreditos(), f->getNumEngenheiros());
        ecra->mostra();
    }
    return f;
}

ComandoDespede::~ComandoDespede() {

}