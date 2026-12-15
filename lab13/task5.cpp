#include <iostream>
#include "extbox.h"

int main() {
    box *y = new extbox(10, 6, 3, 1);

    std::cout << "y->volume() = " << y->volume() << std::endl;

    std::cout << "\nsizeof(box) = " << sizeof(box) << std::endl;
    std::cout << "sizeof(extbox) = " << sizeof(extbox) << std::endl;

    delete y;
    return 0;
}
