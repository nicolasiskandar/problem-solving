#include <iostream>

using namespace std;

class TPMatrix
{
private:
  int *A;
  int n;

public:
  TPMatrix(int n)
  {
    this->n = n;
    A = new int[2 * n - 1];
  }
  ~TPMatrix()
  {
    delete[] A;
  }
  void set(int i, int j, int x);
  int get(int i, int j);
  void display();
};

void TPMatrix::set(int i, int j, int x)
{
  if (i <= j)
    A[j - i] = x;
  else
    A[n + i - j - 1] = x;
}

int TPMatrix::get(int i, int j)
{
  if (i <= j)
    return A[j - i];
  else
    return A[n + i - j - 1];
}

void TPMatrix::display()
{
  for (int i = 1; i <= n; i++)
  {
    for (int j = 1; j <= n; j++)
      cout << get(i, j) << " ";
    cout << endl;
  }
}

int main()
{
  int d;
  cout << "Enter Dimensions: ";
  cin >> d;

  TPMatrix tp(d);

  int x;
  cout << "Enter All Elements:" << endl;
  for (int i = 1; i <= d; i++)
  {
    for (int j = 1; j <= d; j++)
    {
      cin >> x;
      tp.set(i, j, x);
    }
  }

  cout << endl
       << endl;

  tp.display();

  return 0;
}