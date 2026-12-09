//
// Created by Duarte Matias on 21/10/2026.
//

#ifndef MINERIODEFERRO_H
#define MINERIODEFERRO_H

#include "Itens.h"

class MinerioDeFerro :public Itens{
public:
    MinerioDeFerro();
    bool eMateriaPrima() const override { return true; }
    Itens* refina() const override;
};



#endif //MINERIODEFERRO_H
