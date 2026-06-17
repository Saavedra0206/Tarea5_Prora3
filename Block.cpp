#include "Block.h"

#include <iostream>
#include <functional>

using namespace std;

Block::Block(
    int idx,
    string prevHash,
    vector<Voto> listaVotos
)
{
    index = idx;
    previousHash = prevHash;
    votos = listaVotos;

    nonce = 0;

    currentHash = calculateHash();
}

string Block::calculateHash()
{
    string data;

    data += to_string(index);
    data += previousHash;
    data += to_string(nonce);

    for(size_t i=0;i<votos.size();i++)
    {
        data += votos[i].idVotante;
        data += votos[i].opcion;
    }

    hash<string> hasher;

    return to_string(hasher(data));
}

void Block::mineBlock(int dificultad)
{
    string objetivo(dificultad,'0');

    while(currentHash.substr(0,dificultad) != objetivo)
    {
        nonce++;
        currentHash = calculateHash();
    }

    cout << "Bloque minado!" << endl;
    cout << "Nonce: " << nonce << endl;
    cout << "Hash : " << currentHash << endl;
}