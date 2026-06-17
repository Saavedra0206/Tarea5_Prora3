#ifndef BLOCKCHAIN_H
#define BLOCKCHAIN_H

#include <vector>
#include "Block.h"

using namespace std;

class Blockchain {

private:

    vector<Block> chain;

    Blockchain();

public:

    static Blockchain& getInstance();

    void addBlock(Block block);

    vector<Block>& getChain();

    bool isChainValid();
};

#endif