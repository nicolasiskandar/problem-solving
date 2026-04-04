#include <stdio.h>

void insert(int A[], int n)
{
  int i = n, temp;
  temp = A[i];

  while (i > 1 && temp > A[i / 2])
  {
    A[i] = A[i / 2];
    i /= 2;
  }
  A[i] = temp;
}

int Delete(int A[], int n)
{
  int i, j, x, temp, val;
  x = A[n];
  val = A[1];
  A[1] = A[n];
  A[n] = val;
  i = 1;
  j = i * 2;

  while (j < n - 1)
  {
    if (A[j + 1] > A[j])
      j++;
    if (A[i] < A[j])
    {
      temp = A[i];
      A[i] = A[j];
      A[j] = temp;
      i = j;
      j *= 2;
    }
    else
      break;
  }
  return val;
}

int main()
{
  int H[] = {0, 10, 20, 30, 25, 5, 40, 35}; // we won't be using the 0 location
  int i;

  for (i = 2; i <= 7; i++)
    insert(H, i);

  // printf("Delete value is %d\n", Delete(H, 7));
  // printf("Delete value is %d\n", Delete(H, 6));

  for (i = 7; i > 1; i--)
    Delete(H, i);

  for (i = 1; i <= 7; i++)
    printf("%d ", H[i]);
  printf("\n");

  return 0;
}