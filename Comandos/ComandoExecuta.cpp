//
// Created by Utilizador on 05/12/2026.
//

#include "ComandoExecuta.h"
#include <fstream>

ComandoExecuta::ComandoExecuta(Simulador* sim) {
 s = sim;
}

Fabrica* ComandoExecuta::executa(Fabrica *f, const string& val1, const string& val2, const string& val3, bool& sim, Ecra *ecra) {
    if (val1.empty()) {
        cout << "Erro: Deve indicar o nome do ficheiro (ex: grava jogo.txt)\n";
        return f;
    }
    ifstream file(val1);

    if (!file.is_open()) {
        cout << "Erro ao abrir o ficheiro\n";
        return f;
    }
    string linha;
    while (getline(file, linha)) {
        s->processarLinha(linha,sim);
    }
    return s->getFabrica();
}

ComandoExecuta::~ComandoExecuta() {

}