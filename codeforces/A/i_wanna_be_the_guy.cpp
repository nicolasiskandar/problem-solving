#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    vector<bool> levels = vector(n + 1, false);

    int lev;
    int p;
    cin >> p;
    for (int i = 0; i < p; i++)
    {
        cin >> lev;
        levels[lev] = true;
    }

    int q;
    cin >> q;
    for (int i = 0; i < q; i++)
    {
        cin >> lev;
        levels[lev] = true;
    }

    for (int i = 1; i <= n; i++)
    {
        if (!levels[i])
        {
            cout << "Oh, my keyboard!";
            return 0;
        }
    }

    cout << "I become the guy.";
}
