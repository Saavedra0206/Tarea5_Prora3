#ifndef OBSERVER_H
#define OBSERVER_H

#include "Block.h"

class MesaElectoralObserver {

public:

    virtual void update(Block nuevoBloque)=0;

    virtual ~MesaElectoralObserver(){}
};

#endif