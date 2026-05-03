#include <iostream>
#include "bigint.h"

int main() {
    int n;
    std::cout << "Введите n (n > 100): ";
    std::cin >> n;
    if (n <= 100) {
        std::cerr << "Ошибка: n должно быть > 100\n";
        return 1;
    }
    std::cout << "F(" << n << ") = ";
    printBigInt(fibonacci(n));
    return 0;
}
