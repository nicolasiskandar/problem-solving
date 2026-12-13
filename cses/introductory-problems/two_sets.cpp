#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    long long n;
    cin >> n;

    if (n % 4 == 1 || n % 4 == 2) {
        cout << "NO\n";
        return 0;
    }

    vector<long long> set1, set2;
    long long start = 1;

    if (n % 4 == 3) {
        set1 = {1, 2};
        set2 = {3};
        start = 4;
    }

    int k = 0;
    for (long long l = start, r = n; l < r; l++, r--, k++) {
        if (k % 2 == 0) {
            set1.push_back(l);
            set1.push_back(r);
        } else {
            set2.push_back(l);
            set2.push_back(r);
        }
    }

    cout << "YES\n";
    cout << set1.size() << "\n";
    for (long long x : set1)
        cout << x << " ";
    cout << "\n" << set2.size() << "\n";
    for (long long x : set2)
        cout << x << " ";
    cout << "\n";

    return 0;
}
