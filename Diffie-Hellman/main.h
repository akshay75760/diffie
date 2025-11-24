#pragma once
#include <iostream>
using namespace std;

class Deff {
private:
    long Prime;
    long G;
    long chossenKey;
public:
    Deff(long Prime, long G, long chossenKey) {
        this->Prime = Prime;
        this->G = G;
        this->chossenKey = chossenKey;
    }

    long generateKey(long G, long chossenKey, long Prime) {
        if (chossenKey == 1) {
            return this->G;
        }
        else {
            return (long)(((long long)pow(G, chossenKey) % Prime));
        }
    }
    long getPrime() {
        return this->Prime;
    }
    long getG() {
        return this->G;
    }
    long getChoosenKey() {
        return this->chossenKey;
    }
};

