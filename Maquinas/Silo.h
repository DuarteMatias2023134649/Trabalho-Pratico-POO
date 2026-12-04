//
// Created by Duarte Matias on 21/10/2026.
//

#ifndef SILO_H
#define SILO_H

#include "Maquina.h"

class Silo : public Maquina{
    int probPerda = Settings::silo_prob_perda;
    Itens** itens = nullptr;
    int numItens = 0;
public:
    Silo(char direcaoSaida);
    Silo(const Silo &novo);
    Silo& operator=(const Silo& outro);
    bool recebeItem(Itens* it);
    Itens* getItem(int y) const;
    void atuar() override;
    bool isMelhoravel() const override { return probPerda > 0; }
    int custoMelhoria() const override { return Settings::silo_melhoria_custo; }
    void melhora()override;
    ~Silo();


};



#endif //SILO_H
