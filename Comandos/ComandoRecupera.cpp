//
// Created by Utilizador on 25/11/2026.
//

#include "ComandoRecupera.h"
ComandoRecupera::ComandoRecupera(Simulador *sim){
    simulador = sim;
}

Fabrica* ComandoRecupera::executa(Fabrica *f, const string& val1, const string& val2, const string& val3, bool& sim, Ecra *ecra) {

    if (f == nullptr) {
        cout << "A fabrica ainda nao foi criada!\n";
        return f;
    }

    if (val1.empty()) {
        cout << "Argumento Invalid!\n";
        return f;
    }
    Fabrica* gravada = simulador->getFabricaGravada(val1);

    if (gravada == nullptr) {
        cout << "Nao existe nenhuma copia com o nome '" << val1 << "'.\n";
        return f;
    }
    delete f;
    f = new Fabrica(*gravada);
    if (ecra != nullptr) {
        f->desenha(*ecra, f->getInstante(), f->getCreditos(), f->getNumEngenheiros());
        ecra->mostra();
    }
    return f;
}

ComandoRecupera::~ComandoRecupera(){

}