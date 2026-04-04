#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    string m;
    cin >> m;

    char prev = m[1];
    int nb{1};

    for (int i = 0; i < n - 1; i++)
    {
        cin >> m;
        nb += m[0] == prev;
        prev = m[1];
    }

    cout << nb;

    return 0;
}
