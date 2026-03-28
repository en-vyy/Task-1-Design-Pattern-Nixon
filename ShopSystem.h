#ifndef SHOPSYSTEM_H
#define SHOPSYSTEM_H

#include <iostream>

class ShopSystem {
public:
    void ShowOffer(int round) {
        std::cout << "[SHOP] offered: Bonus Upgrade (+2 cost)\n";
        std::cout << "[SHOP] skipped\n";
    }
};

#endif