#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, k;
    cin >> n >> k;
    int s = 0;

    for (int i = 0; i < n; i++)
    {
        int l, r;
        cin >> l >> r;
        s += r - l + 1;
    }

    int x = (k - (s % k)) % k;
    cout << x;

    return 0;
}
