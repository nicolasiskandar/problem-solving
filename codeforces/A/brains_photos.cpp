#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, m;
    cin >> n >> m;

    bool is_color = false;

    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < m; j++)
        {
            char c;
            cin >> c;

            if (c == 'C' || c == 'M' || c == 'Y')
                is_color = true;
        }
    }

    if (is_color)
        cout << "#Color";
    else
        cout << "#Black&White";

    return 0;
}
