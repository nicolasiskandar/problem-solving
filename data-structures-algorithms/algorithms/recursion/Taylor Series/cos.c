#include <stdio.h>

double cosr(int x, int n)
{
  static double p = 1.0, f = 1.0;
  double r;

  if (n == 0)
    return 1;

  r = cosr(x, n - 1);

  p = p * x * x;
  f = f * (2 * n - 1) * (2 * n);

  if (n % 2 == 0)
    return r + p / f;

  return r - p / f;
}

int main()
{
  printf("%lf\n", cosr(1, 10));
  return 0;
}