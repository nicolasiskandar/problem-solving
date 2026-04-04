#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int a[4];
    for (int i = 0; i < 4; ++i)
        cin >> a[i];

    string s;
    cin >> s;
    int total{};

    for (char c : s)
        // total += a[c - '0' - 1];
        // ASCII for numeric values only differ in the lower 4 bits:
        total += a[(c & 15) - 1];

    cout << total;

    return 0;
}
