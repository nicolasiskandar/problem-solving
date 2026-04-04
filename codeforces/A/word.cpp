#include <bits/stdc++.h>
#include <cctype>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    string s;
    cin >> s;

    int lc{};
    for (char c : s)
        lc += islower(c) != 0;

    int uc = s.size() - lc;

    auto func = (lc >= uc) ? ::tolower : ::toupper;
    transform(s.begin(), s.end(), s.begin(), func);

    cout << s;

    return 0;
}
