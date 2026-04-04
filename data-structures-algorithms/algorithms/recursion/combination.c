#include <stdio.h>

int fact(int n)
{
  if (n <= 1)
    return 1;

  return n * fact(n - 1);
}

// O(n)
int nCr(int n, int r)
{
  return fact(n) / (fact(r) * fact(n - r));
}

// Using Pascal's Triangle
// O(2^n)
int C(int n, int r)
{
  if (r == 0 || r == n)
    return 1;

  return C(n - 1, r - 1) + C(n - 1, r);
}

int main()
{
  printf("%d\n", nCr(5, 3));
  return 0;
}