#include "numberTheory.h"

long long GCD(long long a, long long b){
    long long temp;

    while (b != 0)
    {
        temp = b;
        b = a % b;
        a = temp;
    }

    return a;
}

bool isPrime(long long n)
{
    long long i;

    if (n < 2)
    {
        return false;
    }
    if (n == 2)
    {
        return true;
    }

    if (n % 2 == 0)
    {
        return false;
    }

    for (i = 3; i <= n / i; i += 2)
    {
        if (n % i == 0)
        {
            return false;
        }
    }

    return true;
}

long long nPr(int n, int r)
{
    long long result = 1;
    int i;
    if (n < 0 || r < 0 || n > 20)
    {
        return -1;
    }
    if (r > n)
    {
        return 0;
    }
    for (i = 0; i < r; i++)
    {
        result = result * (n - i);
    }

    return result;
}
long long nCr(int n, int r)
{
    long long result = 1;
    int i;
    if (n < 0 || r < 0 || n > 60)
    {
        return -1;
    }
    if (r > n)
    {
        return 0;
    }
    if (r > n - r)
    {
        r = n - r;
    }
    for (i = 1; i <= r; i++)
    {
        result = result * (n - r + i) / i;
    }
    return result;
}

