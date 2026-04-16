#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    long long prev = 0;
    long long score = 0;

    for (int i = 0; i < n; i++)
    {
        long long x;
        cin >> x;

        score += max(0LL, prev - x);
        prev = max(prev, x);
    }

    cout << score;

    return 0;
}
