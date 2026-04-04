#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;
    vector<int> a(n);

    for (int i = 0; i < n; i++)
        cin >> a[i];

    int m;
    cin >> m;
    for (int i = 0; i < m; i++)
    {
        int x, y;
        cin >> x >> y;

        int idx = x - 1;
        int left = y - 1;
        int right = a[x - 1] - y;

        if (idx > 0)
            a[idx - 1] += left;
        if (idx < n - 1)
            a[idx + 1] += right;

        a[idx] = 0;
    }

    for (int i = 0; i < n; i++)
        cout << a[i] << "\n";

    return 0;
}
