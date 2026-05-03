#pragma once
#include <vector>

using BigInt = std::vector<long long>;

const long long BASE = 1'000'000'000LL;

BigInt fromInt(long long n);
void   printBigInt(const BigInt& a);
BigInt addBig(const BigInt& a, const BigInt& b);
BigInt fibonacci(int n);
