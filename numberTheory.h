#ifndef NUMBER_THEORY_H
#define NUMBER_THEORY_H

#include <stdbool.h>

// Finds GCD of two numbers.
// Parameters: a, b (0 to 10^18).
// Returns: Greatest Common Divisor.
long long GCD(long long a, long long b);

// Checks whether n is a prime number.
// Parameter: n (0 to 10^12).
// Returns: true if prime, otherwise false.
bool isPrime(long long n);

// Calculates permutation nPr.
// Parameters: n, r (0 <= r <= n <= 20).
// Returns: Result, 0 if r > n, -1 if invalid.
long long nPr(int n, int r);

// Calculates combination nCr.
// Parameters: n, r (0 <= r <= n <= 60).
// Returns: Result, 0 if r > n, -1 if invalid.
long long nCr(int n, int r);

#endif

