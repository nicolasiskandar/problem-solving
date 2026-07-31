#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, t, k, d;
    cin >> n >> t >> k >> d;

    if (k >= n)
        cout << "NO";
    else {
        // If the first oven can finish baking ALL cakes before the first batch
        // of cakes from the other then we don't need the other, else the other
        // can catch up and beat the first as we know have two ovens that are
        // running in parallel, so the only way the first beats the other is if
        // he finishes before the first batch of the other
        if (ceil((double)n / k) * t > d + t)
            cout << "YES";
        else
            cout << "NO";
    }

    return 0;
}
