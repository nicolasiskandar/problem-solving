#include <bits/stdc++.h>
using namespace std;

const long long MOD = 1e9 + 7;

long long modPow(long long base, long long exp) {
    long long res = 1;

    while (exp > 0) {
        if (exp % 2 == 1)
            res = (res * base) % MOD;
        base = (base * base) % MOD;
        exp /= 2;
    }

    return res;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    long long n;
    cin >> n;

    cout << modPow(2, n);

    return 0;
}
