#include <iostream>
#include "extbox.h"

int main() {
    box *y = new extbox(10, 6, 3, 1);

    std::cout << "y->volume() = " << y->volume() << std::endl;
    y->print();

    delete y;
    return 0;
}
