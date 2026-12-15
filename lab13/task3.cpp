#include <iostream>
#include "extbox.h"

int main() {
    std::cout << "=== Стек ===" << std::endl;
    box b1(10, 5, 3);
    extbox e1(10, 6, 4, 0.5);

    std::cout << "\nbox на стеке:" << std::endl;
    b1.addr();
    std::cout << "volume = " << b1.volume() << std::endl;

    std::cout << "\nextbox на стеке:" << std::endl;
    e1.addr();
    std::cout << "volume = " << e1.volume() << std::endl;

    std::cout << "\n=== Куча ===" << std::endl;
    box *b2 = new box(8, 4, 2);
    extbox *e2 = new extbox(12, 8, 5, 1);

    std::cout << "\nbox в куче:" << std::endl;
    b2->addr();
    std::cout << "volume = " << b2->volume() << std::endl;

    std::cout << "\nextbox в куче:" << std::endl;
    e2->addr();
    std::cout << "volume = " << e2->volume() << std::endl;

    std::cout << "\nsizeof(box) = " << sizeof(box) << std::endl;
    std::cout << "sizeof(extbox) = " << sizeof(extbox) << std::endl;

    delete b2;
    delete e2;
    return 0;
}
