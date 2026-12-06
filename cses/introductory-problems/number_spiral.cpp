#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    long long t;
    cin >> t;
    while (t--) {
        long long x, y;
        cin >> y >> x;

        long long m = max(x, y);
        long long d = abs(x - y);

        long long res = m * m - (m - 1);

        if ((m % 2 == 0) == (x > y))
            res -= d;
        else
            res += d;

        cout << res << "\n";
    }

    return 0;
}
