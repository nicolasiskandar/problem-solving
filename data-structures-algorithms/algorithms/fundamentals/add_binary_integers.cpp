#include <algorithm>
#include <iostream>
#include <iterator>
#include <ostream>

int *add(int A[], int nA, int B[], int nB)
{
    int n = std::max(nA, nB);
    int *C = new int[n + 1];

    int i = nA - 1;
    int j = nB - 1;
    int k = n;
    int carry = 0;

    while (k > 0)
    {
        int a = (i >= 0) ? A[i--] : 0;
        int b = (j >= 0) ? B[j--] : 0;

        int sum = a + b + carry;
        C[k--] = sum % 2;
        carry = sum / 2;
    }

    C[0] = carry;
    return C;
}

int main()
{
    int A[] = {1, 1, 0, 1};
    int B[] = {0, 1, 0};

    int nA = std::size(A);
    int nB = std::size(B);
    int *C = add(A, nA, B, nB);

    int n = std::max(nA, nB);
    for (size_t i = 0; i <= n; i++)
        std::cout << C[i];
    std::cout << std::endl;

    delete[] C;

    return 0;
}
