#include <stdio.h>

int main()
{
  char A[] = "Painter";
  char B[] = "Paint";

  int i;
  for (i = 0; A[i] != '\0'; i++)
    if (A[i] != B[i])
      break;

  if (A[i] == B[i])
    printf("Equal.\n");
  else if (A[i] < B[i])
    printf("A is Smaller.\n");
  else
    printf("A is Greater.\n");

  return 0;
}