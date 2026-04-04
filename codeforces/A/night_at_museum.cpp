#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    string s;
    cin >> s;

    int total{};
    char prev{'a'};

    for (char c : s)
    {
        int d = abs(c - prev);
        total += min(d, 26 - d);
        prev = c;
    }

    cout << total;

    return 0;
}
