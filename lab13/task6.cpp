#include <iostream>
#include <vector>
#include <algorithm>
#include "extbox.h"

int main() {
    std::vector<box*> boxes;

    boxes.push_back(new box(3, 4, 5));       // 60
    boxes.push_back(new extbox(10, 6, 4, 1)); // 8*4*2 = 64
    boxes.push_back(new box(2, 2, 2));        // 8
    boxes.push_back(new extbox(8, 8, 8, 2));  // 4*4*4 = 64
    boxes.push_back(new box(6, 5, 4));        // 120
    boxes.push_back(new extbox(12, 10, 6, 1));// 10*8*4 = 320
    boxes.push_back(new box(1, 2, 3));        // 6
    boxes.push_back(new extbox(7, 7, 7, 0.5));// 6*6*6 = 216

    std::sort(boxes.begin(), boxes.end(),
              [](box *a, box *b) { return a->volume() < b->volume(); });

    std::cout << "Отсортированные коробки:" << std::endl;
    for (auto *b : boxes) {
        b->print();
        std::cout << "  volume = " << b->volume() << std::endl;
    }

    for (auto *b : boxes) delete b;
    return 0;
}
