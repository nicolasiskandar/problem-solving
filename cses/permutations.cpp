#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;
    if (n == 2 || n == 3)
    {
        cout << "NO SOLUTION";
        return 0;
    }

    int half = n / 2;
    for (int i = 1; i <= half; i++)
        cout << half + i << ' ' << i << ' ';

    if (n % 2 != 0)
        cout << n;

    return 0;
}
