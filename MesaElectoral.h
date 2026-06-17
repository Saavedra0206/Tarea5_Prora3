#ifndef MESA_H
#define MESA_H

#include <string>

#include "MesaElectoralObserver.h"

using namespace std;

class MesaElectoral : public MesaElectoralObserver {

private:

    string nombre;

public:

    MesaElectoral(string n);

    void update(Block nuevoBloque);
};

#endif