#include <stdio.h>

int main()
{
  char A[] = "python";
  char t;
  int i, j;
  for (j = 0; A[j] != '\0'; j++)
  {
  }
  j--;
  for (i = 0; i < j; i++, j--)
  {
    t = A[i];
    A[i] = A[j];
    A[j] = t;
  }
  printf("%s\n", A);
  return 0;
}

// int main()
// {
//   char A[] = "python";
//   int i = 0, j;
//   while (A[i] != '\0')
//     i++;

//   char B[i];

//   i--;
//   for (j = 0; i >= 0; i--, j++)
//     B[j] = A[i];
//   B[j] = '\0';

//   printf("%s\n", B);

//   return 0;
// }