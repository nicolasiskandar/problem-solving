#include <iostream>

using namespace std;

class TDMatrix
{
private:
  int *A;
  int n;

public:
  TDMatrix(int n)
  {
    this->n = n;
    A = new int[3 * n - 2];
  }
  ~TDMatrix()
  {
    delete[] A;
  }
  void set(int i, int j, int x);
  int get(int i, int j);
  void display();
};

void TDMatrix::set(int i, int j, int x)
{
  if (i - j == 1)
    A[i - 2] = x;
  else if (i - j == 0)
    A[n + i - 2] = x;
  else if (i - j == -1)
    A[2 * n + i - 2] = x;
}

int TDMatrix::get(int i, int j)
{
  if (i - j == 1)
    return A[i - 2];
  else if (i - j == 0)
    return A[n + i - 2];
  else if (i - j == -1)
    return A[2 * n + i - 2];
  else
    return 0;
}

void TDMatrix::display()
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

  TDMatrix td(d);

  int x;
  cout << "Enter All Elements:" << endl;
  for (int i = 1; i <= d; i++)
  {
    for (int j = 1; j <= d; j++)
    {
      cin >> x;
      td.set(i, j, x);
    }
  }

  cout << endl
       << endl;

  td.display();

  return 0;
}