//
// Created by Utilizador on 02/12/2026.
//

#include "ComandoAtribui.h"

ComandoAtribui::ComandoAtribui() {

}

Fabrica* ComandoAtribui::executa(Fabrica *f, const string& val1, const string& val2, const string& val3, bool& sim,Ecra *ecra) {
    if (f == nullptr) {
        cout << "A fabrica ainda nao foi criada!\n";
        return f;
    }
    if (f->getNumEngenheiros() <= 0) {
        cout << "Ainda sem Engenheiros!\n";
        return f;
    }
    if (val1.empty() || val2.length() != 2) {
        cout << "Posicao invalida! Use o formato exato (ex: ce).\n";
        return f;
    }

    if (val2[0] < 'a' || val2[0] > 'z' ||val2[1] < 'a' || val2[1] > 'z') {
        cout << "Posicao invalida!\n";
        return f;
    }
    int x = val2[0] - 'a';
    int y = val2[1] - 'a';
    if (f->getMaquina(x,y) == nullptr) {
        cout << "Posicao sem maquina!\n";
        return f;
    }
    int id;
    try {
        id = stoi(val1);
    }catch (exception e) {
        cout << "Erro no id!\n";
        return f;
    }
    Engenheiro* e = f->getEngenheiro(id);
    if (e == nullptr) {
        cout<<"Não existe nenhum engenheiro com esse id\n";
        return f;
    }
    if (e->getAtribuida() == f->getMaquina(x,y)) {
        cout << "O engenheiro ja esta nessa maquina.\n";
        return f;
    }
    if (e->getAtribuida()!= nullptr) {
        e->getAtribuida()->removeEngenheiro();
    }

    e->atribuiMaquina(f->getMaquina(x,y));
    f->getMaquina(x,y)->addEngenheiro();

    if (ecra != nullptr) {
        f->desenha(*ecra, f->getInstante(), f->getCreditos(), f->getNumEngenheiros());
        ecra->mostra();
    }
    return f;
}

ComandoAtribui::~ComandoAtribui() {

}