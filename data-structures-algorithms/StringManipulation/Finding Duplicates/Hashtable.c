#include <stdio.h>

int main()
{
  char A[] = "finding";
  const int alphabeticSize = 52;
  int H[alphabeticSize] = {};
  int i;
  for (i = 0; A[i] != '\0'; i++)
    H[A[i] - 65]++;

  for (i = 0; i < alphabeticSize; i++)
    if (H[i] > 1)
      printf("%c appeared %d times.\n", i + 65, H[i]);

  return 0;
}