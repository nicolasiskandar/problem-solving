#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    short t;
    cin >> t;
    while (t--)
    {
        int n;
        long long c, k;
        cin >> n >> c >> k;

        vector<long> a(n);
        for (int i = 0; i < n; i++)
            cin >> a[i];

        sort(a.begin(), a.end());

        long long res;
        for (int i = 0; i < n; i++)
        {
            res = 0;

            if (c < a[i])
                res += c;
            else
            {
                long long need = c - a[i];
                long long use = min(need, k);

                a[i] += use;
                k -= use;

                c += a[i];
                res += c;
            }
        }
        cout << res << "\n";
    }

    return 0;
}