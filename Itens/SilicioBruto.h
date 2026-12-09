//
// Created by Duarte Matias on 21/10/2026.
//

#ifndef SILICIOBRUTO_H
#define SILICIOBRUTO_H

#include "Itens.h"

class SilicioBruto :public Itens{
public:
    SilicioBruto();
    bool eMateriaPrima() const override { return true; }
    Itens* refina() const override;
};



#endif //SILICIOBRUTO_H
