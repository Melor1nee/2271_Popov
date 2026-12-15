#include <iostream>
#include "extbox.h"

int main() {
    extbox e(10, 6, 4, 0.5);

    e.print();
    std::cout << "Объем: " << e.volume() << std::endl;
    e.addr();

    std::cout << "Размер объекта extbox: " << sizeof(extbox) << " байт" << std::endl;

    return 0;
}
