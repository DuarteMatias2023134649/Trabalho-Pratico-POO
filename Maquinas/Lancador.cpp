//
// Created by Duarte Matias on 21/10/2026.
//

#include "Lancador.h"

Lancador::Lancador(char direcaoSaida): Maquina('L', direcaoSaida) {

}

void Lancador::melhora() {

    probPerda -= Settings::lancador_melhoria_reducao_prob;
    if (probPerda < 0) probPerda = 0;
}

void Lancador::atuar() {

}