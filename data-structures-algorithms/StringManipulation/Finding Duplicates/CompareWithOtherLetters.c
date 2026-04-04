#include <stdio.h>

int main()
{
  char A[] = "finding";
  int count;
  for (int i = 0; A[i] != '\0'; i++)
  {
    count = 1;
    for (int j = i + 1; A[j] != '\0'; j++)
    {
      if (A[i] == A[j] && A[i] != '-')
      {
        count++;
        A[j] = '-';
      }
    }

    if (count > 1)
      printf("%c has appeared %d times.\n", A[i], count);
  }

  return 0;
}