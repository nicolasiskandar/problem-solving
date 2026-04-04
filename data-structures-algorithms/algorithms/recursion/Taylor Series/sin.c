#include <stdio.h>

double sinr(int x, int n)
{
  static double p = 1.0, f = 1.0;
  double r;

  if (n == 0)
    return x;

  r = sinr(x, n - 1);

  p = p * x * x;
  f = f * (2 * n) * (2 * n + 1);

  if (n % 2 == 0)
    return r + p / f;

  return r - p / f;
}

int main()
{
  printf("%lf\n", sinr(1, 10));
  return 0;
}