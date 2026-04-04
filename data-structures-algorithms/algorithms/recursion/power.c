#include <stdio.h>

int power(int n, int p)
{
  if (p == 0)
    return 1;

  return n * power(n, p - 1);
}

int fpower(int n, int p)
{
  if (p == 0)
    return 1;

  if (p % 2 == 0)
    return fpower(n * n, p / 2);

  return n * fpower(n * n, (p - 1) / 2);
}

int Ipower(int n, int p)
{
  int r = 1;
  for (int i = 1; i <= p; i++)
  {
    r *= n;
  }
  return r;
}

int main()
{
  printf("%d\n", fpower(2, 5));
  return 0;
}