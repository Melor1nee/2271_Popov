#pragma once
#include <iostream>

class contents {
protected:
    float price;
    float fragility;

public:
    contents(float p, float f) : price(p), fragility(f) {}

    virtual float delivery_price() {
        return price * (1 + fragility / 100.0f);
    }

    void addr() {
        std::cout << "contents object addr: " << this << std::endl;
        std::cout << "  price     addr: " << &price << std::endl;
        std::cout << "  fragility addr: " << &fragility << std::endl;
    }
};
