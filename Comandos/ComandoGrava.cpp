//
// Created by Duarte Matias on 08/11/2026.
//

#include "ComandoGrava.h"
#include <fstream>

#include "../Simulador.h"
ComandoGrava::ComandoGrava(Simulador* sim){
    simulador = sim;
}

Fabrica* ComandoGrava::executa(Fabrica *f, const string& val1, const string& val2, const string& val3, bool& sim, Ecra *ecra) {

    if (f == nullptr) {
        cout << "A fabrica ainda nao foi criada!\n";
        return f;
    }

    if (val1.empty()) {
        cout << "Argumento Invalid!\n";
        return f;
    }
    simulador->addFabrica(val1, new Fabrica(*f));

  return f;
}

ComandoGrava::~ComandoGrava(){

}