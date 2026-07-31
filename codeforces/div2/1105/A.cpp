#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while (t--)
    {
        int n, k;
        cin >> n >> k;

        if (k >= n)
        {
            cout << n << "\n";
            continue;
        }

        int avg = n / k;
        int m = __lg(avg + 1);
        int base_cost = (1 << m) - 1;
        int rem = n - k * base_cost;
        int upgrades = rem >> m;

        cout << k * m + upgrades << "\n";
    }

    return 0;
}
