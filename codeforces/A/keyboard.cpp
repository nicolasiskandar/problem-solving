#include <bits/stdc++.h>
#include <unordered_map>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    char dir;
    cin >> dir;

    string keyboard = "qwertyuiopasdfghjkl;zxcvbnm,./";
    unordered_map<char, int> pos;

    for (int i = 0; i < keyboard.size(); i++)
        pos[keyboard[i]] = i;

    string input;
    cin >> input;

    int shift = (dir == 'R') ? -1 : 1;

    for (char c : input)
        cout << keyboard[pos[c] + shift];

    return 0;
}
