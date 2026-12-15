#include <iostream>
#include <typeinfo>
#include "package.h"

int main() {
    std::cout << "=== package on stack ===" << std::endl;
    package pkg(10, 6, 4, 0.5f, 1000.0f, 10.0f);

    pkg.addr();
    std::cout << "volume        = " << pkg.volume() << std::endl;
    std::cout << "delivery_price= " << pkg.delivery_price() << std::endl;
    std::cout << "sizeof(package) = " << sizeof(package) << std::endl;
    std::cout << "sizeof(box)     = " << sizeof(box) << std::endl;
    std::cout << "sizeof(extbox)  = " << sizeof(extbox) << std::endl;
    std::cout << "sizeof(contents)= " << sizeof(contents) << std::endl;

    // Проверка: виртуальный ли volume?
    box *bp_check = &pkg;
    std::cout << "volume via box* = " << bp_check->volume() << std::endl;
    std::cout << "(if extbox value -> virtual works; if 240 -> volume NOT virtual)"
              << std::endl;

    std::cout << "\n=== pointers to package ===" << std::endl;
    package *pp = new package(10, 6, 4, 0.5f, 1000.0f, 10.0f);

    box *bp = pp;
    extbox *ep = pp;
    contents *cp = pp;

    std::cout << "package*  = " << pp << std::endl;
    std::cout << "box*      = " << bp << std::endl;
    std::cout << "extbox*   = " << ep << std::endl;
    std::cout << "contents* = " << cp << std::endl;

    std::cout << "box* offset      = " << (char*)bp - (char*)pp << std::endl;
    std::cout << "extbox* offset   = " << (char*)ep - (char*)pp << std::endl;
    std::cout << "contents* offset = " << (char*)cp - (char*)pp << std::endl;

    // typeid для проверки динамического типа
    std::cout << "typeid(*bp).name() = " << typeid(*bp).name() << std::endl;
    std::cout << "typeid(*cp).name() = " << typeid(*cp).name() << std::endl;

    delete pp;
    return 0;
}
