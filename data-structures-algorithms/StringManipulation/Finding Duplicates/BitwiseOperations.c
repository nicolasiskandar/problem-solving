#include <stdio.h>

int main()
{
  char A[] = "findFFing";
  long H = 0, x = 0;
  int i;
  for (i = 0; A[i] != '\0'; i++)
  {
    x = 1;
    x = x << A[i] - 65;
    if ((x & H) > 0)
      printf("%c is a duplicate.\n", A[i]);
    else
      H = H | x;
  }

  return 0;
}