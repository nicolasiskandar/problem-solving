#include <bits/stdc++.h>
using namespace std;

int main()
{
    string s;
    cin >> s;

    int mask = 0;
    for (char c : s)
        mask |= 1 << (c - 'a');

    int distinct = __builtin_popcount(mask);
    if (distinct % 2)
        cout << "IGNORE HIM!";
    else
        cout << "CHAT WITH HER!";

    return 0;
}
