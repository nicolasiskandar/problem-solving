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
        long long res = 0;

        if (x > y) {
            long long diagonal_element = x * x - (x - 1);
            if (x % 2 == 0)
                res = diagonal_element - (x - y);
            else
                res = diagonal_element + (x - y);
        } else {
            long long diagonal_element = y * y - (y - 1);
            if (y % 2 == 0)
                res = diagonal_element + (y - x);
            else
                res = diagonal_element - (y - x);
        }

        cout << res << "\n";
    }

    return 0;
}
