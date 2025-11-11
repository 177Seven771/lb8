#pragma once
#include <list>
#include "Auto.h"
#include <iostream>

using namespace std;

class REGISTRY {
private:
    list<AUTO> cars;

public:
    REGISTRY();
    void addAuto(const AUTO& car);
    void printAll();
    void printThreeOldest();
    ~REGISTRY();
};