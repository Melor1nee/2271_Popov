#include <iostream>
#include <vector>

// 1: константная ссылка — правильный вариант
void dosome_1(const std::vector<int> &V) {
    int sum = 0;
    for (int v : V) sum += v;
    std::cout << "dosome_1 sum = " << sum
              << ", &V[0] = " << (void*)&V[0] << std::endl;
}

// 2: неконстантная ссылка
void dosome_2(std::vector<int> &V) {
    int sum = 0;
    for (int v : V) sum += v;
    std::cout << "dosome_2 sum = " << sum
              << ", &V[0] = " << (void*)&V[0] << std::endl;
}

// 3: константа по значению
void dosome_3(const std::vector<int> V) {
    int sum = 0;
    for (int v : V) sum += v;
    std::cout << "dosome_3 sum = " << sum
              << ", &V[0] = " << (void*)&V[0] << std::endl;
}

// 4: по значению
void dosome_4(std::vector<int> V) {
    int sum = 0;
    for (int v : V) sum += v;
    std::cout << "dosome_4 sum = " << sum
              << ", &V[0] = " << (void*)&V[0] << std::endl;
}

int main() {
    std::vector<int> V = {1, 2, 3, 4, 5};
    std::cout << "main: &V[0] = " << (void*)&V[0] << std::endl;

    dosome_1(V);
    dosome_2(V);
    dosome_3(V);
    dosome_4(V);

    return 0;
}
