#include <iostream>

using namespace std;

class UTMatrix
{
private:
  int *A;
  int n;

public:
  UTMatrix(int n)
  {
    this->n = n;
    A = new int[n];
  }
  ~UTMatrix()
  {
    delete[] A;
  }
  void SetRowMajor(int i, int j, int x);
  int GetRowMajor(int i, int j);
  void SetColumnMajor(int i, int j, int x);
  int GetColumnMajor(int i, int j);
  void Display();
};

void UTMatrix::SetRowMajor(int i, int j, int x)
{
  if (i <= j)
    A[n * (i - 1) - (i - 2) * (i - 1) / 2 + j - i] = x;
}

int UTMatrix::GetRowMajor(int i, int j)
{
  if (i <= j)
    return A[n * (i - 1) - (i - 2) * (i - 1) / 2 + j - i];
  return 0;
}

void UTMatrix::SetColumnMajor(int i, int j, int x)
{
  if (i <= j)
    A[j * (j - 1) / 2 + i - 1] = x;
}

int UTMatrix::GetColumnMajor(int i, int j)
{
  if (i <= j)
    return A[j * (j - 1) / 2 + i - 1];
  return 0;
}

void UTMatrix::Display()
{
  for (int i = 1; i <= n; i++)
  {
    for (int j = 1; j <= n; j++)
      cout << GetColumnMajor(i, j) << " ";
    cout << endl;
  }
}

int main()
{
  int d;
  cout << "Enter Dimensions: ";
  cin >> d;

  UTMatrix um(d);

  int x;
  cout << "Enter All Elements:" << endl;
  for (int i = 1; i <= d; i++)
  {
    for (int j = 1; j <= d; j++)
    {
      cin >> x;
      um.SetColumnMajor(i, j, x);
    }
  }

  cout << endl
       << endl;

  um.Display();

  return 0;
}