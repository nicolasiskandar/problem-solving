#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    string scale, extra;
    cin >> scale >> extra;

    size_t pos = scale.find('|');

    string left = scale.substr(0, pos);
    string right = scale.substr(pos + 1);

    int L = left.size();
    int R = right.size();
    int S = extra.size();

    if ((R + S - L) % 2 != 0)
    {
        cout << "Impossible";
        return 0;
    }

    int x = (R + S - L) / 2;

    if (x < 0 || x > S)
    {
        cout << "Impossible";
        return 0;
    }

    string new_left = left + extra.substr(0, x);
    string new_right = right + extra.substr(x);

    cout << new_left << "|" << new_right;

    return 0;
}
