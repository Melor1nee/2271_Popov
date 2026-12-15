#include <iostream>
#include <vector>
#include <typeinfo>
#include "package.h"

int main() {
    std::vector<box*> v;

    v.push_back(new box(1, 2, 3));
    v.push_back(new extbox(4, 5, 6, 0.5f));
    v.push_back(new package(7, 8, 9, 1, 100, 5));
    v.push_back(new box(2, 2, 2));
    v.push_back(new extbox(3, 3, 3, 0.2f));
    v.push_back(new package(10, 10, 10, 2, 200, 10));

    int countBox = 0, countExtbox = 0, countPackage = 0;

    for (auto *p : v) {
        if (dynamic_cast<package*>(p)) {
            countPackage++;
        } else if (dynamic_cast<extbox*>(p)) {
            countExtbox++;
        } else if (dynamic_cast<box*>(p)) {
            countBox++;
        }
    }

    std::cout << "box:     " << countBox << std::endl;
    std::cout << "extbox:  " << countExtbox << std::endl;
    std::cout << "package: " << countPackage << std::endl;

    for (auto *p : v) delete p;
    return 0;
}
