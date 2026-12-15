#pragma once
#include "extbox.h"
#include "contents.h"

class package : public extbox, public contents {
public:
    package(float l, float w, float h, float t, float p, float f)
        : extbox(l, w, h, t), contents(p, f) {}

    float delivery_price() override {
        return contents::delivery_price() + volume() * 0.01f;
    }

    void addr() {
        std::cout << "package object addr: " << this << std::endl;
        extbox::addr();
        contents::addr();
    }
};
