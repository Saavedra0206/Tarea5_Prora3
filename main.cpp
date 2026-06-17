#include <iostream>
#include <vector>

#include "Voto.h"
#include "Block.h"
#include "Blockchain.h"

#include "MesaElectoral.h"
#include "CentroElectoralSubject.h"

using namespace std;

int main()
{
    cout << "===== SISTEMA DE VOTACION ====="
         << endl << endl;

    MesaElectoral mesa1("Mesa Lima");
    MesaElectoral mesa2("Mesa Cusco");
    MesaElectoral mesa3("Mesa Arequipa");

    CentroElectoralSubject centro;

    centro.attach(&mesa1);
    centro.attach(&mesa2);
    centro.attach(&mesa3);

    vector<Voto> votos;

    votos.push_back(
        Voto("ID01","Candidato A")
    );

    votos.push_back(
        Voto("ID02","Candidato B")
    );

    votos.push_back(
        Voto("ID03","Candidato A")
    );

    Block bloque1(
        0,
        "0",
        votos
    );

    cout << "Minando bloque..."
         << endl;

    bloque1.mineBlock(2);

    Blockchain& blockchain =
        Blockchain::getInstance();

    blockchain.addBlock(bloque1);

    cout << endl;

    cout << "Cadena valida?: ";

    if(blockchain.isChainValid())
        cout << "SI" << endl;
    else
        cout << "NO" << endl;

    cout << endl;

    cout << "Notificando mesas..."
         << endl;

    centro.notificarNuevoBloque(
        bloque1
    );

    return 0;
}