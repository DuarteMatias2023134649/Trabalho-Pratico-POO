//
// Created by Duarte Matias on 21/10/2026.
//

#ifndef OFICINA_H
#define OFICINA_H

#include "Maquina.h"
#include "../Fabrica.h"
class Oficina : public Maquina{
    int nMelhorias = 0;
    int nPlacas = 0;
    int nSilicio = 0;
    int nAgua = 0;
    int progresso = 0;
public:
    Oficina(char direcaoSaida);
    void atuar(Fabrica* f, int lin, int col) override;
    bool isMelhoravel() const override { return nMelhorias < Settings::oficina_melhoria_max; }
    int custoMelhoria() const override { return Settings::oficina_melhoria_custo; }
    bool recebe(Itens* it, int instante) override;
    void melhora()override;
    string getDescricao() override;
};



#endif //OFICINA_H
