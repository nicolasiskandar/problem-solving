#include <iostream>

using namespace std;

class LTMatrix
{
private:
  int *A;
  int n;

public:
  LTMatrix()
  {
    n = 2;
    A = new int[2 * (2 + 1) / 2];
  }
  LTMatrix(int n)
  {
    this->n = n;
    A = new int[n * (n + 1) / 2];
  }
  ~LTMatrix()
  {
    delete[] A;
  }
  void SetRowMajor(int i, int j, int x);
  int GetRowMajor(int i, int j);
  void SetColumnMajor(int i, int j, int x);
  int GetColumnMajor(int i, int j);
  void Display();
  int GetDimension() { return n; };
};

void LTMatrix::SetRowMajor(int i, int j, int x)
{
  if (i >= j)
    A[i * (i - 1) / 2 + j - 1] = x;
}

void LTMatrix::SetColumnMajor(int i, int j, int x)
{
  if (i >= j)
    A[n * (j - 1) - (j - 2) * (j - 1) / 2 + i - j] = x;
}

int LTMatrix::GetRowMajor(int i, int j)
{
  if (i >= j)
    return A[i * (i - 1) / 2 + j - 1];
  return 0;
}

int LTMatrix::GetColumnMajor(int i, int j)
{
  if (i >= j)
    return A[n * (j - 1) - (j - 2) * (j - 1) / 2 + i - j];
  return 0;
}

void LTMatrix::Display()
{
  for (int i = 1; i <= n; i++)
  {
    for (int j = 1; j <= n; j++)
    {
      if (i >= j)
        cout << GetColumnMajor(i, j) << " ";
      else
        cout << "0 ";
    }
    cout << endl;
  }
}

int main()
{
  int d;
  cout << "Enter Dimensions: ";
  cin >> d;

  LTMatrix lm(d);

  int x;
  cout << "Enter All Elements:" << endl;
  for (int i = 1; i <= d; i++)
  {
    for (int j = 1; j <= d; j++)
    {
      cin >> x;
      lm.SetColumnMajor(i, j, x);
    }
  }

  cout << endl
       << endl;

  lm.Display();

  return 0;
}