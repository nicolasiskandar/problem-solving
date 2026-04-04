#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    long long l, r;
    cin >> l >> r;

    for (long long x = l; x + 2 <= r; x++)
    {
        if (x % 2 == 0)
        {
            cout << x << " " << x + 1 << " " << x + 2;
            return 0;
        }
    }

    cout << -1;
    return 0;
}
