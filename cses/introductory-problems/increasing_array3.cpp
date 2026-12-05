#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    long long n;
    cin >> n;

    long long prev;
    long long cur;

    cin >> prev;

    long long res = 0;
    for (int i = 1; i < n; i++) {
        cin >> cur;
        if (prev > cur) {
            int diff = prev - cur;
            res += diff;
            cur += diff;
        }
        prev = cur;
    }

    cout << res;

    return 0;
}
