#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, t, k, d;
    cin >> n >> t >> k >> d;

    int batches = (n + k - 1) / k;
    int time_one = batches * t;

    int T = time_one - 1;

    int cakes1 = (T / t) * k;

    int cakes2 = 0;
    if (T > d)
        cakes2 = ((T - d) / t) * k;

    if (cakes1 + cakes2 >= n)
        cout << "YES\n";
    else
        cout << "NO\n";

    return 0;
}
