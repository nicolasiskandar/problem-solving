#include <stdio.h>

int main()
{
  char A[] = "madamd";
  int i = 0, j = 0;
  while (A[j] != '\0')
    j++;
  j--;
  while (i < j)
    if (A[i++] != A[j--])
    {
      printf("Not a palindrome.\n");
      return 0;
    }

  printf("Palindrome.\n");

  return 0;
}