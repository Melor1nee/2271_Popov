#include <iostream>

// 1. Глобальные массивы
int g1[128];
int g2[128];

void make_static() {
    // 2. Локальные статические массивы
    static int s1[128];
    static int s2[128];

    std::cout << "static s1: " << (void*)&s1[0] << " .. " << (void*)&s1[127]
              << "  diff = " << (char*)&s1[127] - (char*)&s1[0] << " bytes\n";
    std::cout << "static s2: " << (void*)&s2[0] << " .. " << (void*)&s2[127]
              << "  diff = " << (char*)&s2[127] - (char*)&s2[0] << " bytes\n";
}

void make_stack() {
    // 3. Локальные массивы на стеке
    int st1[128];
    int st2[128];

    std::cout << "stack st1: " << (void*)&st1[0] << " .. " << (void*)&st1[127]
              << "  diff = " << (char*)&st1[127] - (char*)&st1[0] << " bytes\n";
    std::cout << "stack st2: " << (void*)&st2[0] << " .. " << (void*)&st2[127]
              << "  diff = " << (char*)&st2[127] - (char*)&st2[0] << " bytes\n";
}

void make_heap() {
    // 4. Локальные массивы в куче
    int *h1 = new int[128];
    int *h2 = new int[128];

    std::cout << "heap h1: " << (void*)&h1[0] << " .. " << (void*)&h1[127]
              << "  diff = " << (char*)&h1[127] - (char*)&h1[0] << " bytes\n";
    std::cout << "heap h2: " << (void*)&h2[0] << " .. " << (void*)&h2[127]
              << "  diff = " << (char*)&h2[127] - (char*)&h2[0] << " bytes\n";

    delete[] h1;
    delete[] h2;
}

int main() {
    std::cout << "global g1: " << (void*)&g1[0] << " .. " << (void*)&g1[127]
              << "  diff = " << (char*)&g1[127] - (char*)&g1[0] << " bytes\n";
    std::cout << "global g2: " << (void*)&g2[0] << " .. " << (void*)&g2[127]
              << "  diff = " << (char*)&g2[127] - (char*)&g2[0] << " bytes\n";

    make_static();
    make_stack();
    make_heap();

    return 0;
}
