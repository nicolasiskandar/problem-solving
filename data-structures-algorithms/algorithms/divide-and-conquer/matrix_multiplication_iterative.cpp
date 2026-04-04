#include <iostream>
#include <vector>

using namespace std;

void matrix_multiplication(const vector<vector<int>> &a,
                           const vector<vector<int>> &b,
                           vector<vector<int>> &c);

void display(const vector<vector<int>> &matrix);

int main()
{
    vector<vector<int>> a = {{1, 2}, {3, 4}};
    vector<vector<int>> b = {{1, 2}, {3, 4}};

    vector<vector<int>> c(2, vector<int>(2, 0));

    matrix_multiplication(a, b, c);
    display(c);

    return 0;
}

void display(const vector<vector<int>> &matrix)
{
    for (const vector<int> &row : matrix)
    {
        for (int num : row)
            cout << num << " ";
        cout << endl;
    }
}

void matrix_multiplication(const vector<vector<int>> &a,
                           const vector<vector<int>> &b, vector<vector<int>> &c)
{
    int n = c.size();
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++)
            for (int k = 0; k < n; k++)
                c[i][j] += a[i][k] * b[k][j];
}
