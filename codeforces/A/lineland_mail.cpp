#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    vector<int> x(n);
    for (int &v : x)
        cin >> v;

    for (int i = 0; i < n; i++)
    {
        int mn, mx;

        if (i == 0)
            mn = abs(x[1] - x[0]);
        else if (i == n - 1)
            mn = abs(x[n - 1] - x[n - 2]);
        else
            mn = min(abs(x[i] - x[i - 1]), abs(x[i] - x[i + 1]));

        mx = max(abs(x[i] - x[0]), abs(x[i] - x[n - 1]));

        cout << mn << " " << mx << "\n";
    }

    return 0;
}
