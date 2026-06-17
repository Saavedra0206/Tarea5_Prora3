#include "MesaElectoral.h"

#include <iostream>

using namespace std;

MesaElectoral::MesaElectoral(string n)
{
    nombre = n;
}

void MesaElectoral::update(Block nuevoBloque)
{
    cout << endl;

    cout << nombre
         << " recibio el bloque "
         << nuevoBloque.index
         << endl;

    cout << "Hash recibido: "
         << nuevoBloque.currentHash
         << endl;
}