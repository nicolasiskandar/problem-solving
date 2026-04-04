#include <stdio.h>

int main()
{
  char A[] = "decimal";
  char B[] = "medical";
  int i, H[52] = {};

  for (i = 0; A[i] != '\0'; i++)
    H[A[i] - 65]++;
  for (i = 0; B[i] != '\0'; i++)
  {
    H[A[i] - 65]--;
    if (H[A[i] - 65] < 0)
    {
      printf("Not Anagram.\n");
      break;
    }
  }

  if (B[i] == '\0')
    printf("Anagram.\n");

  return 0;
}