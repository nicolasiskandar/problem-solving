#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    if (n == 0)
    {
        cout << 1;
        return 0;
    }

    int cycles[] = {8, 4, 2, 6};
    cout << cycles[(n - 1) % 4];

    return 0;
}
