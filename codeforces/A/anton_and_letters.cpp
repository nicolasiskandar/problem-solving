#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    string line;
    getline(cin, line);

    bitset<26> letters;

    for (char c : line)
        if (c >= 'a' && c <= 'z')
            letters.set(c - 'a');

    cout << letters.count();

    return 0;
}
