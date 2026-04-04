#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    string s, t;
    cin >> s >> t;

    int pos{};

    for (char c : t)
        if (s[pos] == c)
            pos++;

    cout << pos + 1;

    return 0;
}
