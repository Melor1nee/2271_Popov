#pragma once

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
        std::cout << "Адрес объекта: " << this << std::endl;
        std::cout << "Адрес length:  " << &length << std::endl;
        std::cout << "Адрес widht:   " << &widht << std::endl;
        std::cout << "Адрес height:  " << &height << std::endl;
    }

    void print() {
        std::cout << "length = " << length
                  << ", widht = " << widht
                  << ", height = " << height << std::endl;
    }
};
