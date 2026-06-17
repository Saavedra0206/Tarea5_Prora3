#ifndef VOTO_H
#define VOTO_H

#include <string>

using namespace std;

class Voto {
public:
    string idVotante;
    string opcion;

    Voto(string id, string op)
        : idVotante(id), opcion(op) {}
};

#endif