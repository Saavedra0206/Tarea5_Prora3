#include "Blockchain.h"

using namespace std;

Blockchain::Blockchain()
{
}

Blockchain& Blockchain::getInstance()
{
    static Blockchain instancia;

    return instancia;
}

void Blockchain::addBlock(Block block)
{
    chain.push_back(block);
}

vector<Block>& Blockchain::getChain()
{
    return chain;
}

bool Blockchain::isChainValid()
{
    for(size_t i=1;i<chain.size();i++)
    {
        Block actual = chain[i];
        Block anterior = chain[i-1];

        if(actual.currentHash != actual.calculateHash())
            return false;

        if(actual.previousHash != anterior.currentHash)
            return false;
    }

    return true;
}