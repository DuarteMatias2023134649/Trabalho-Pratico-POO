//
// Created by Duarte Matias on 21/10/2026.
//

#ifndef GELO_H
#define GELO_H

#include "Itens.h"

class Gelo :public Itens{
public:
    Gelo();
    bool eMateriaPrima() const override { return true; }
    Itens* refina() const override;
};



#endif //GELO_H
