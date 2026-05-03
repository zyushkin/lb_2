#include <iostream>
#include "bigint.h"

int main() {
    int n;
    std::cout << "Введите n (n > 64): ";
    std::cin >> n;
    if (n <= 64) {
        std::cerr << "Ошибка: n должно быть > 64\n";
        return 1;
    }
    std::cout << "2^" << n << " = ";
    printBigInt(power2(n));
    return 0;
}
