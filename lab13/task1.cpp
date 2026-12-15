#include <iostream>
#include "box.h"

int main() {
    box b(10, 5, 3);

    b.print();
    std::cout << "Объем: " << b.volume() << std::endl;
    b.addr();

    std::cout << "Размер объекта box: " << sizeof(box) << " байт" << std::endl;

    return 0;
}
