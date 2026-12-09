//
// Created by Duarte Matias on 21/10/2026.
//

#ifndef SIMULADOR_H
#define SIMULADOR_H
#include <iostream>
#include "Fabrica.h"
#include <map>
using namespace std;

class Simulador {
  Fabrica* fabrica;
  map<string, Fabrica*> fabricasGravadas;
  Ecra *ecra;
  public:

  Simulador();
  void simular() noexcept;
  void addFabrica(const string nome,Fabrica* fabrica);
  Fabrica* getFabricaGravada(string nome) const;
  map<string, Fabrica*> getFabricasGravadas() const;
  void processarLinha(const string& input, bool& sim);
  Fabrica* getFabrica() const { return fabrica; }
  ~Simulador();

};



#endif //SIMULADOR_H
