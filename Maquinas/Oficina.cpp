//
// Created by Duarte Matias on 21/10/2026.
//

#include "Oficina.h"
Oficina::Oficina(char direcaoSaida): Maquina('O', direcaoSaida) {

}
void Oficina::melhora() {
    if (nMelhorias < Settings::oficina_melhoria_max)
        nMelhorias++;
}
void Oficina::atuar() {

}