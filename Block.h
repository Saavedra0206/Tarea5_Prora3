#ifndef BLOCK_H
#define BLOCK_H

#include <vector>
#include <string>
#include "Voto.h"

using namespace std;

class Block {

public:

    int index;
    string previousHash;
    vector<Voto> votos;

    int nonce;
    string currentHash;

    Block(
        int idx,
        string prevHash,
        vector<Voto> listaVotos
    );

    string calculateHash();

    void mineBlock(int dificultad);
};

#endif