#include "bigint.h"
#include <iostream>
#include <iomanip>
#include <algorithm>

BigInt fromInt(long long n) {
    BigInt r;
    if (n == 0) { r.push_back(0); return r; }
    while (n > 0) { r.push_back(n % BASE); n /= BASE; }
    return r;
}

void printBigInt(const BigInt& a) {
    std::cout << a.back();
    for (int i = (int)a.size() - 2; i >= 0; --i)
        std::cout << std::setw(9) << std::setfill('0') << a[i];
    std::cout << '\n';
}

BigInt addBig(const BigInt& a, const BigInt& b) {
    BigInt r;
    long long carry = 0;
    int n = (int)std::max(a.size(), b.size());
    for (int i = 0; i < n || carry; ++i) {
        long long cur = carry;
        if (i < (int)a.size()) cur += a[i];
        if (i < (int)b.size()) cur += b[i];
        r.push_back(cur % BASE);
        carry = cur / BASE;
    }
    return r;
}

BigInt fibonacci(int n) {
    if (n <= 0) return fromInt(0);
    if (n == 1) return fromInt(1);
    BigInt a = fromInt(0), b = fromInt(1);
    for (int i = 2; i <= n; ++i) {
        BigInt c = addBig(a, b);
        a = b;
        b = c;
    }
    return b;
}
