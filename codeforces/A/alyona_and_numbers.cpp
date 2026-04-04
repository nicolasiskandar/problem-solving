#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    long long n, m;
    cin >> n >> m;

    vector<long long> cntN(5), cntM(5);

    for (int r = 0; r < 5; r++)
    {
        cntN[r] = n / 5;
        cntM[r] = m / 5;
    }

    for (int i = 1; i <= n % 5; i++)
        cntN[i]++;
    for (int i = 1; i <= m % 5; i++)
        cntM[i]++;

    long long ans = 0;
    for (int r = 0; r < 5; r++)
        ans += cntN[r] * cntM[(5 - r) % 5];

    cout << ans;

    return 0;
}
