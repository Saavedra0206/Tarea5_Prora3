#ifndef SUBJECT_H
#define SUBJECT_H

#include <vector>

#include "MesaElectoralObserver.h"

using namespace std;

class CentroElectoralSubject {

private:

    vector<MesaElectoralObserver*> observers;

public:

    void attach(MesaElectoralObserver* obs);

    void notificarNuevoBloque(Block bloque);
};

#endif