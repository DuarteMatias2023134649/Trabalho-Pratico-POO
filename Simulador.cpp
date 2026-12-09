//
// Created by Duarte Matias on 21/10/2026.
//

#include "Simulador.h"
#include "Comandos/Comandos.h"
#include <sstream>
#include <string>

#include "ComandoAtribui.h"
#include "ComandoAvanca.h"
#include "ComandoCarrega.h"
#include "ComandoCompra.h"
#include "ComandoContrata.h"
#include "ComandoDespede.h"
#include "ComandoEstado.h"
#include "ComandoExecuta.h"
#include "Comandos/ComandoFim.h"
#include "Comandos/ComandoLposicao.h"
#include "Comandos/ComandoAjuda.h"
#include "Comandos/ComandoGrava.h"
#include "Comandos/ComandoCarrega.h"
#include "ComandoFabrica.h"
#include "ComandoMelhora.h"
#include "ComandoRecupera.h"
#include "ComandoRoda.h"
#include "ComandoVende.h"
#include "Fabrica.h"

Simulador::Simulador(){
    fabrica = nullptr;
    ecra = new Ecra();
    cout << "Simulador"<< endl;
}

void Simulador::processarLinha(const string& input, bool& sim) {
    string comando;
    string val1 = "";
    string val2 = "";
    string val3 = "";
    stringstream ss(input);

    if (!(ss >> comando))
        return;

    ss >> val1;
    ss >> val2;
    ss >> val3;

    Comandos *cmd = nullptr;

    if (comando == "fim") {
        cmd = new ComandoFim();
        fabrica = cmd->executa(fabrica, val1, val2, val3, sim, ecra);
        sim = false;
    } else if (comando == "fabrica") {
        cmd = new ComandoFabrica();
        fabrica = cmd->executa(fabrica, val1, val2, val3, sim, ecra);
    } else if (comando == "avanca") {
        cmd = new ComandoAvanca();
        fabrica = cmd->executa(fabrica, val1, val2, val3, sim, ecra);
    } else if (comando == "lposicao") {
        cmd = new ComandoLposicao();
        fabrica = cmd->executa(fabrica, val1, val2, val3, sim, ecra);
    } else if (comando == "ajuda") {
        cmd = new ComandoAjuda();
        fabrica = cmd->executa(fabrica, val1, val2, val3, sim, ecra);
    } else if (comando == "grava") {
        cmd = new ComandoGrava(this);
        fabrica = cmd->executa(fabrica, val1, val2, val3, sim, ecra);
    } else if (comando == "recupera") {
        cmd = new ComandoRecupera(this);
        fabrica = cmd->executa(fabrica, val1, val2, val3, sim, ecra);
    } else if (comando == "carrega") {
        cmd = new ComandoCarrega();
        fabrica = cmd->executa(fabrica, val1, val2, val3, sim, ecra);
    } else if (comando == "compra") {
        cmd = new ComandoCompra();
        fabrica = cmd->executa(fabrica, val1, val2, val3, sim, ecra);
    } else if (comando == "vende") {
        cmd = new ComandoVende();
        fabrica = cmd->executa(fabrica, val1, val2, val3, sim, ecra);
    } else if (comando == "roda") {
        cmd = new ComandoRoda();
        fabrica = cmd->executa(fabrica, val1, val2, val3, sim, ecra);
    } else if (comando == "contrata") {
        cmd = new ComandoContrata();
        fabrica = cmd->executa(fabrica, val1, val2, val3, sim, ecra);
    } else if (comando == "estado") {
        cmd = new ComandoEstado();
        fabrica = cmd->executa(fabrica, val1, val2, val3, sim, ecra);
    } else if (comando == "atribui") {
        cmd = new ComandoAtribui();
        fabrica = cmd->executa(fabrica, val1, val2, val3, sim, ecra);
    } else if (comando == "despede") {
        cmd = new ComandoDespede();
        fabrica = cmd->executa(fabrica, val1, val2, val3, sim, ecra);
    } else if (comando == "melhora") {
        cmd = new ComandoMelhora();
        fabrica = cmd->executa(fabrica, val1, val2, val3, sim, ecra);
    } else if (comando == "executa") {
        cmd = new ComandoExecuta(this);
        fabrica = cmd->executa(fabrica, val1, val2, val3, sim, ecra);
    } else {
        cout << "Não existe esse comando";
    }

    delete cmd;
    cmd = nullptr;
}

void Simulador::simular() noexcept{
    bool sim = true;
    string input;

    while(sim){
        cout << endl << endl << endl << "Comando: ";

        if (!getline(cin, input))
            break;

        processarLinha(input, sim);
    }
}

void Simulador::addFabrica(const string nome, Fabrica* fabrica) {
    auto it = fabricasGravadas.find(nome);
    if (it != fabricasGravadas.end()) {
        delete it->second;
        it->second = fabrica;
    }else {
        fabricasGravadas.insert({nome, fabrica});
    }
}

Fabrica* Simulador::getFabricaGravada(string nome) const {

    auto it = fabricasGravadas.find(nome);
    if (it != fabricasGravadas.end())
        return it->second;
    return nullptr;
}

map<string, Fabrica*> Simulador::getFabricasGravadas() const {
    return fabricasGravadas;
}

Simulador::~Simulador(){
    if (ecra != nullptr) delete ecra;
    if (fabrica != nullptr) delete fabrica;
    auto it = fabricasGravadas.begin();
    for (; it != fabricasGravadas.end(); ++it) {
        delete it->second;
    }
    fabricasGravadas.clear();
}