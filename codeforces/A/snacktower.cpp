#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    vector<bool> seen(n + 1, false);
    int cur = n;

    for (int i = 0; i < n; i++)
    {
        int x;
        cin >> x;
        seen[x] = true;

        while (cur >= 1 && seen[cur])
            cout << cur-- << " ";

        cout << '\n';
    }

    return 0;
}
