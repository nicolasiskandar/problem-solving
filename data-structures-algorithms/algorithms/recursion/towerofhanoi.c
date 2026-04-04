#include <stdio.h>

// O(2 ^ n)
// void TOH(int n, int A, int B, int C)
// {
//   if (n > 0)
//   {
//     TOH(n - 1, A, C, B);
//     printf("from %d to %d\n", A, C);
//     TOH(n - 1, B, A, C);
//   }
// }

int fact(int n)
{
  if (n <= 1)
    return n;

  return n * fact(n - 1);
}

int sum;

void TOH(int n, int start, int end)
{
  sum = fact(3);
  if (n > 0)
  {
    // p1 + p2 + p3 = 6
    // 6 - (p1 + p3) = p2
    int other = sum - (start + end);
    TOH(n - 1, start, other);
    printf("%d -> %d\n", start, end);
    TOH(n - 1, other, end);
  }
}

int main()
{
  TOH(3, 1, 3);
  return 0;
}