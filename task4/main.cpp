#include <iostream>
#include "bigint.h"

int main() {
    int n1, n2;
    std::cout << "Введите n1 (n1 > 64): ";
    std::cin >> n1;
    std::cout << "Введите n2 (n2 > 64, n2 < n1): ";
    std::cin >> n2;
    if (n1 <= 64 || n2 <= 64) {
        std::cerr << "Ошибка: оба числа должны быть > 64\n";
        return 1;
    }
    if (n1 <= n2) {
        std::cerr << "Ошибка: n1 должно быть > n2\n";
        return 1;
    }
    std::cout << "2^" << n1 << " - 2^" << n2 << " = ";
    printBigInt(subtractBig(power2(n1), power2(n2)));
    return 0;
}
