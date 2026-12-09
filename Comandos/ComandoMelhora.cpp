//
// Created by Utilizador on 04/12/2026.
//

#include "ComandoMelhora.h"

ComandoMelhora::ComandoMelhora() {

}

Fabrica* ComandoMelhora::executa(Fabrica *f, const string& val1, const string& val2, const string& val3, bool& sim,Ecra *ecra) {

    if (f == nullptr) {
        cout << "A fabrica ainda nao foi criada!\n";
        return f;
    }

    if (val1.length() != 2) {
        cout << "Posicao invalida! Use o formato exato (ex: ce).\n";
        return f;
    }

    if (val1[0] < 'a' || val1[0] > 'z' ||val1[1] < 'a' || val1[1] > 'z') {
        cout << "Posicao invalida!\n";
        return f;
    }

    int x = val1[0] - 'a';
    int y = val1[1] - 'a';

    if (!f->posicaoValida(x, y)) {
        cout << "Posicao fora da fabrica!\n";
        return f;
    }

    if (f->getMaquina(x,y) == nullptr || f->getMaquina(x,y)->isMelhoravel() == false) {
        cout << "Não existe maquina nessa posição ou essa maquina nao e possivel melhorar!\n";
        return f;
    }

    int custo = f->getMaquina(x,y)->custoMelhoria();
    if (f->getCreditos() < custo) {
        cout << "Creditos insuficientes! Custo da melhoria: " << custo << "\n";
        return f;
    }
    f->setCreditos(f->getCreditos() - custo);
    f->getMaquina(x,y)->melhora();

    if (ecra != nullptr) {
        f->desenha(*ecra, f->getInstante(), f->getCreditos(), f->getNumEngenheiros());
        ecra->mostra();
    }

return f;
}

ComandoMelhora::~ComandoMelhora() {

}