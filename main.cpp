#include "lab7.h"
#include <iostream>

// Печать любого контейнера: vector, list, deque.
template <typename Container>
void print(const Container& c)
{
    for (int x : c)
        std::cout << x << ' ';
    std::cout << '\n';
}

int main()
{
    // Задание 12.
    std::vector<int> v12 = {11, 14, 15, 16, 17, 17, 18, 10};
    std::deque<int> d12 = {1, 2, 3, 4, 5, 6};
    STL3Alg12(v12, d12);
    std::cout << "12: "; print(v12); // 11 14 17 18 10

    // Задание 14.
    std::vector<int> v14 = {1, 2, 3, 4, 6, 8, 3, 1};
    STL3Alg14(v14);
    std::cout << "14: "; print(v14); // 1 2 3 0 0 8 3 1

    // Задание 20.
    std::list<int> a20 = {1, 2, 3, 4};
    std::list<int> b20 = {1, 2, 3, 4};
    STL3Alg20(a20, b20);
    std::cout << "20 L1: "; print(a20); // 3 4 1 2
    std::cout << "20 L2: "; print(b20); // 3 4 1 2

    // Задание 24.
    std::list<int> a24 = {1, 2, 3, 4};
    std::list<int> b24 = {1, 2, 3, 4};
    STL3Alg24(a24, b24);
    std::cout << "24 L1: "; print(a24); // 1 2 3 4 2 1
    std::cout << "24 L2: "; print(b24); // 1 2 3 4 2 1
}
