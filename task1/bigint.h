#pragma once
#include <vector>

using BigInt = std::vector<long long>;

const long long BASE = 1'000'000'000LL;

BigInt fromInt(long long n);
void   printBigInt(const BigInt& a);
BigInt multiplySmall(const BigInt& a, long long b);
BigInt factorial(int n);
