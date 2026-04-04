#include <iostream>
#include <vector>
using namespace std;

typedef vector<vector<int>> matrix;

void add(const matrix &A, int rowA, int colA, const matrix &B, int rowB,
         int colB, matrix &C, int rowC, int colC, int n)
{
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++)
            C[rowC + i][colC + j] =
                A[rowA + i][colA + j] + B[rowB + i][colB + j];
}

void sub(const matrix &A, int rowA, int colA, const matrix &B, int rowB,
         int colB, matrix &C, int rowC, int colC, int n)
{
    for (int i = 0; i < n; ++i)
        for (int j = 0; j < n; ++j)
            C[rowC + i][colC + j] =
                A[rowA + i][colA + j] - B[rowB + i][colB + j];
}

void strassen(const matrix &A, const matrix &B, matrix &C, int rowA, int colA,
              int rowB, int colB, int rowC, int colC, int n)
{
    if (n == 2)
    {
        int A11 = A[rowA][colA];
        int A12 = A[rowA][colA + 1];
        int A21 = A[rowA + 1][colA];
        int A22 = A[rowA + 1][colA + 1];
        int B11 = B[rowB][colB];
        int B12 = B[rowB][colB + 1];
        int B21 = B[rowB + 1][colB];
        int B22 = B[rowB + 1][colB + 1];

        int P1 = (A11 + A22) * (B11 + B22);
        int P2 = (A21 + A22) * B11;
        int P3 = A11 * (B12 - B22);
        int P4 = A22 * (B21 - B11);
        int P5 = (A11 + A12) * B22;
        int P6 = (A21 - A11) * (B11 + B12);
        int P7 = (A12 - A22) * (B21 + B22);

        C[rowC][colC] = P1 + P4 - P5 + P7;
        C[rowC][colC + 1] = P3 + P5;
        C[rowC + 1][colC] = P2 + P4;
        C[rowC + 1][colC + 1] = P1 - P2 + P3 + P6;

        return;
    }

    int k = n / 2;
    matrix S1(k, vector<int>(k));
    matrix S2(k, vector<int>(k));
    matrix S3(k, vector<int>(k));
    matrix S4(k, vector<int>(k));
    matrix S5(k, vector<int>(k));
    matrix S6(k, vector<int>(k));
    matrix S7(k, vector<int>(k));
    matrix S8(k, vector<int>(k));
    matrix S9(k, vector<int>(k));
    matrix S10(k, vector<int>(k));

    sub(B, rowB, colB + k, B, rowB + k, colB + k, S1, 0, 0,
        k);                                             // S1 = B12 - B22
    add(A, rowA, colA, A, rowA, colA + k, S2, 0, 0, k); // S2 = A11 + A12
    add(A, rowA + k, colA, A, rowA + k, colA + k, S3, 0, 0,
        k);                                                 // S3 = A21 + A22
    sub(B, rowB + k, colB, B, rowB, colB, S4, 0, 0, k);     // S4 = B21 - B11
    add(A, rowA, colA, A, rowA + k, colA + k, S5, 0, 0, k); // S5 = A11 + A22
    add(B, rowB, colB, B, rowB + k, colB + k, S6, 0, 0, k); // S6 = B11 + B22
    sub(A, rowA, colA + k, A, rowA + k, colA + k, S7, 0, 0,
        k); // S7 = A12 - A22
    add(B, rowB + k, colB, B, rowB + k, colB + k, S8, 0, 0,
        k);                                             // S8 = B21 + B22
    sub(A, rowA, colA, A, rowA + k, colA, S9, 0, 0, k); // S9 = A11 - A21
    add(B, rowB, colB, B, rowB, colB + k, S10, 0, 0,
        k); // S10 = B11 + B12

    matrix P1(k, vector<int>(k));
    matrix P2(k, vector<int>(k));
    matrix P3(k, vector<int>(k));
    matrix P4(k, vector<int>(k));
    matrix P5(k, vector<int>(k));
    matrix P6(k, vector<int>(k));
    matrix P7(k, vector<int>(k));

    strassen(A, S1, P1, rowA, colA, 0, 0, 0, 0, k);
    strassen(S2, B, P2, 0, 0, rowB + k, colB + k, 0, 0, k);
    strassen(S3, B, P3, 0, 0, rowB, colB, 0, 0, k);
    strassen(A, S4, P4, rowA + k, colA + k, 0, 0, 0, 0, k);
    strassen(S5, S6, P5, 0, 0, 0, 0, 0, 0, k);
    strassen(S7, S8, P6, 0, 0, 0, 0, 0, 0, k);
    strassen(S9, S10, P7, 0, 0, 0, 0, 0, 0, k);

    add(P5, 0, 0, P4, 0, 0, C, rowC, colC, k);
    sub(C, rowC, colC, P2, 0, 0, C, rowC, colC, k);
    add(C, rowC, colC, P6, 0, 0, C, rowC, colC, k);

    add(P1, 0, 0, P2, 0, 0, C, rowC, colC + k, k);
    add(C, rowC, colC + k, P3, 0, 0, C, rowC, colC + k, k);

    add(P3, 0, 0, P4, 0, 0, C, rowC + k, colC, k);

    add(P5, 0, 0, P1, 0, 0, C, rowC + k, colC + k, k);
    sub(C, rowC + k, colC + k, P3, 0, 0, C, rowC + k, colC + k, k);
    sub(C, rowC + k, colC + k, P7, 0, 0, C, rowC + k, colC + k, k);
}

void strassen(const matrix &A, const matrix &B, matrix &C, int n)
{
    strassen(A, B, C, 0, 0, 0, 0, 0, 0, n);
}

int main()
{
    matrix A = {{1, 2, 3, 4}, {5, 6, 7, 8}, {9, 10, 11, 12}, {13, 14, 15, 16}};
    matrix B = {{16, 15, 14, 13}, {12, 11, 10, 9}, {8, 7, 6, 5}, {4, 3, 2, 1}};
    int n = A.size();
    matrix C(n, vector<int>(n, 0));

    strassen(A, B, C, n);

    for (auto &row : C)
    {
        for (auto &x : row)
            cout << x << " ";
        cout << endl;
    }

    return 0;
}
