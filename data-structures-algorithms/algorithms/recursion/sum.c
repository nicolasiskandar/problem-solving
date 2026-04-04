#include <stdio.h>

// Time Complexity: O(n)
// Space Complexity: O(n)
int sum(int n)
{
  if (n == 0)
    return 0;
  return sum(n - 1) + n;
}

// Time Complexity: O(n)
// Space Complexity: O(1)
int Isum(int n)
{
  int sum = 0;
  for (int i = 1; i <= n; i++)
    sum += i;
  return sum;
}

int main()
{
  int r;
  r = sum(10);
  printf("%d\n", r);
  return 0;
}