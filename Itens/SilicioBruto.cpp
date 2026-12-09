//
// Created by Duarte Matias on 21/10/2026.
//

#include "SilicioBruto.h"

#include "SilicioPuro.h"

SilicioBruto::SilicioBruto()
    : Itens("Silicio bruto", 's', Settings::valor_silicio_bruto) {}

Itens* SilicioBruto::refina() const {
    return new SilicioPuro();
}