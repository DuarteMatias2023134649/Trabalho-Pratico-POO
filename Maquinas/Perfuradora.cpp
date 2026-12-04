//
// Created by Duarte Matias on 21/10/2026.
//

#include "Perfuradora.h"
Perfuradora::Perfuradora(char direcaoSaida): Maquina('P', direcaoSaida) {

}

void Perfuradora::melhora() {
    probPerda -= Settings::perfuradora_melhoria_reducao_prob;
    if (probPerda < 0) probPerda = 0;
}

void Perfuradora::atuar() {

}