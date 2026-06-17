#include "CentroElectoralSubject.h"

using namespace std;

void CentroElectoralSubject::attach(
    MesaElectoralObserver* obs
)
{
    observers.push_back(obs);
}

void CentroElectoralSubject::notificarNuevoBloque(
    Block bloque
)
{
    for(size_t i=0;i<observers.size();i++)
    {
        observers[i]->update(bloque);
    }
}