#include "bigint.h"
#include <iostream>
#include <iomanip>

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

BigInt multiplySmall(const BigInt& a, long long b) {
    BigInt r;
    long long carry = 0;
    for (long long d : a) {
        long long cur = d * b + carry;
        r.push_back(cur % BASE);
        carry = cur / BASE;
    }
    while (carry > 0) { r.push_back(carry % BASE); carry /= BASE; }
    while (r.size() > 1 && r.back() == 0) r.pop_back();
    return r;
}

BigInt subtractBig(const BigInt& a, const BigInt& b) {
    BigInt r;
    long long borrow = 0;
    for (int i = 0; i < (int)a.size(); ++i) {
        long long cur = a[i] - borrow - (i < (int)b.size() ? b[i] : 0);
        if (cur < 0) { cur += BASE; borrow = 1; }
        else           borrow = 0;
        r.push_back(cur);
    }
    while (r.size() > 1 && r.back() == 0) r.pop_back();
    return r;
}

BigInt power2(int n) {
    BigInt r = fromInt(1);
    for (int i = 0; i < n; ++i)
        r = multiplySmall(r, 2);
    return r;
}
