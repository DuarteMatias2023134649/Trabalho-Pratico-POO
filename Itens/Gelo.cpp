//
// Created by Duarte Matias on 21/10/2026.
//

#include "Gelo.h"

#include "Agua.h"

Gelo::Gelo() : Itens("Gelo", 'g', Settings::valor_gelo) {}

Itens* Gelo::refina() const {
    return new Agua();
}