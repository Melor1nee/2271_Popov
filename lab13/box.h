#pragma once
#include <iostream>

class box {
protected:
    float length;
    float widht;
    float height;

public:
    box(float l, float w, float h) : length(l), widht(w), height(h) {}

    virtual float volume() {
        return length * widht * height;
    }

    void addr() {
        std::cout << "box object addr: " << this << std::endl;
        std::cout << "  length addr:   " << &length << std::endl;
        std::cout << "  widht  addr:   " << &widht << std::endl;
        std::cout << "  height addr:   " << &height << std::endl;
    }

    void print() {
        std::cout << "length = " << length
                  << ", widht = " << widht
                  << ", height = " << height << std::endl;
    }
};
