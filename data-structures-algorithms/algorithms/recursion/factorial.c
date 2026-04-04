#include <stdio.h>

int fact(int n)
{
  if (n == 0)
    return 1;
  return n * fact(n - 1);
}

int Ifact(int n)
{
  int fact = 1;
  for (int i = 1; i <= n; i++)
  {
    fact *= i;
  }
  return fact;
}

int main()
{
  int r = fact(6);
  printf("%d\n", r);

  return 0;
}