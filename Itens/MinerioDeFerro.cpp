//
// Created by Duarte Matias on 21/10/2026.
//

#include "MinerioDeFerro.h"

#include "PlacaDeFerro.h"

MinerioDeFerro::MinerioDeFerro()
    : Itens("Minerio de ferro", 'f', Settings::valor_minerio_ferro) {}

Itens* MinerioDeFerro::refina() const {
    return new PlacaDeFerro();
}