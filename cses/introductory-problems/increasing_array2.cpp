#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    long long n;
    cin >> n;

    vector<long long> arr;
    for (int i = 0; i < n; i++) {
        long long x;
        cin >> x;
        arr.push_back(x);
    }

    long long res = 0;
    for (int i = 1; i < n; i++)
        if (arr[i] < arr[i - 1]) {
            int diff = arr[i - 1] - arr[i];
            res += (diff);
            arr[i] += diff;
        }

    cout << res;

    return 0;
}
