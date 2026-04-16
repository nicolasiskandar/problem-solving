#include <bits/stdc++.h>
#include <cstdio>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    vector<string> grid(4);
    for (int i = 0; i < 4; i++)
        cin >> grid[i];

    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            int black = 0;
            if (grid[i][j] == '#')
                black++;
            if (grid[i][j + 1] == '#')
                black++;
            if (grid[i + 1][j] == '#')
                black++;
            if (grid[i + 1][j + 1] == '#')
                black++;

            if (black != 2)
            {
                cout << "YES\n";
                return 0;
            }
        }
    }

    cout << "NO\n";

    return 0;
}
