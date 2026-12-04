//
// Created by Duarte Matias on 21/10/2026.
//

#include "ComandoContrata.h"

ComandoContrata::ComandoContrata() {

}

Fabrica* ComandoContrata::executa(Fabrica *f, const string& val1, const string& val2, const string& val3, bool& sim, Ecra *ecra) {

    if (f == nullptr) {
        cout << "A fabrica ainda nao foi criada!\n";
        return f;
    }

    if (val1.empty()) {
        cout << "Erro nos parametros! Uso: contrata <nome>\n";
        return f;
    }
    int custo = Settings::engenheiro_custo_contratacao;
    if (f->getCreditos() < custo) {
        cout<<"Creditos Insuficientes\n";
        return f;
    }
    f->addEngenheiro(val1);
    if (ecra != nullptr) {
        f->desenha(*ecra, f->getInstante(), f->getCreditos(), f->getNumEngenheiros());
        ecra->mostra();
    }
    return f;
}

ComandoContrata::~ComandoContrata() {

}