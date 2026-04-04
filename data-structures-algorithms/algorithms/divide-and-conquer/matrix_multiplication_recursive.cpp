#include <iostream>
#include <vector>

using namespace std;

typedef vector<vector<int>> matrix;

void matrix_multiplication(const matrix &a, const matrix &b, matrix &c);

void display(const matrix &matrix);

int main()
{
    matrix a = {{1, 2}, {3, 4}};
    matrix b = {{1, 2}, {3, 4}};

    matrix c(2, vector<int>(2, 0));

    matrix_multiplication(a, b, c);
    display(c);

    return 0;
}

void display(const matrix &matrix)
{
    for (const vector<int> &row : matrix)
    {
        for (int num : row)
            cout << num << " ";
        cout << endl;
    }
}

// power of 2
void matrix_multiplication_recursive_pwr2(const matrix &a, const matrix &b,
                                          matrix &c, int n, int ar, int ac,
                                          int br, int bc, int cr, int cc)
{
    if (n == 1)
    {
        c[cr][cc] += a[ar][ac] * b[br][bc];
        return;
    }

    matrix_multiplication_recursive_pwr2(a, b, c, n / 2, ar, ac, br, bc, cr,
                                         cc);
    matrix_multiplication_recursive_pwr2(a, b, c, n / 2, ar, ac + n / 2,
                                         br + n / 2, bc, cr, cc);

    matrix_multiplication_recursive_pwr2(a, b, c, n / 2, ar, ac, br, bc + n / 2,
                                         cr, cc + n / 2);
    matrix_multiplication_recursive_pwr2(
        a, b, c, n / 2, ar, ac + n / 2, br + n / 2, bc + n / 2, cr, cc + n / 2);

    matrix_multiplication_recursive_pwr2(a, b, c, n / 2, ar + n / 2, ac, br, bc,
                                         cr + n / 2, cc);
    matrix_multiplication_recursive_pwr2(a, b, c, n / 2, ar + n / 2, ac + n / 2,
                                         br + n / 2, bc, cr + n / 2, cc);

    matrix_multiplication_recursive_pwr2(a, b, c, n / 2, ar + n / 2, ac, br,
                                         bc + n / 2, cr + n / 2, cc + n / 2);
    matrix_multiplication_recursive_pwr2(a, b, c, n / 2, ar + n / 2, ac + n / 2,
                                         br + n / 2, bc + n / 2, cr + n / 2,
                                         cc + n / 2);
}

// any power
void matrix_multiplication_recursive(const matrix &a, const matrix &b,
                                     matrix &c, int ar, int ac, int br, int bc,
                                     int cr, int cc, int n_rows, int n_cols,
                                     int n_common)
{
    /*
      a: n_rows × n_common
      b: n_common × n_cols
      c: n_rows × n_cols
    */
    if (n_rows == 1 && n_cols == 1 && n_common == 1)
    {
        c[cr][cc] += a[ar][ac] * b[br][bc];
        return;
    }

    int n_rows_1 = n_rows / 2;
    int n_rows_2 = n_rows - n_rows_1;
    int n_cols_1 = n_cols / 2;
    int n_cols_2 = n_cols - n_cols_1;
    int n_common_1 = n_common / 2;
    int n_common_2 = n_common - n_common_1;

    matrix_multiplication_recursive(a, b, c, ar, ac, br, bc, cr, cc, n_rows_1,
                                    n_cols_1, n_common_1);
    matrix_multiplication_recursive(a, b, c, ar, ac + n_common_1,
                                    br + n_common_1, bc, cr, cc, n_rows_1,
                                    n_cols_1, n_common_2);

    matrix_multiplication_recursive(a, b, c, ar, ac, br, bc + n_cols_1, cr,
                                    cc + n_cols_1, n_rows_1, n_cols_2,
                                    n_common_1);
    matrix_multiplication_recursive(
        a, b, c, ar, ac + n_common_1, br + n_common_1, bc + n_cols_1, cr,
        cc + n_cols_1, n_rows_1, n_cols_2, n_common_2);

    matrix_multiplication_recursive(a, b, c, ar + n_rows_1, ac, br, bc,
                                    cr + n_rows_1, cc, n_rows_2, n_cols_1,
                                    n_common_1);
    matrix_multiplication_recursive(a, b, c, ar + n_rows_1, ac + n_common_1,
                                    br + n_common_1, bc, cr + n_rows_1, cc,
                                    n_rows_2, n_cols_1, n_common_2);

    matrix_multiplication_recursive(a, b, c, ar + n_rows_1, ac, br,
                                    bc + n_cols_1, cr + n_rows_1, cc + n_cols_1,
                                    n_rows_2, n_cols_2, n_common_1);
    matrix_multiplication_recursive(
        a, b, c, ar + n_rows_1, ac + n_common_1, br + n_common_1, bc + n_cols_1,
        cr + n_rows_1, cc + n_cols_1, n_rows_2, n_cols_2, n_common_2);
}

void matrix_multiplication(const matrix &a, const matrix &b, matrix &c)
{
    int n = a.size();
    matrix_multiplication_recursive(a, b, c, 0, 0, 0, 0, 0, 0, n, n, n);
    // matrix_multiplication_recursive_pwr2(a, b, c, n, 0, 0, 0, 0, 0, 0);
}
