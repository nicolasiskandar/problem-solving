#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    int top;
    cin >> top;

    for (int i = 0; i < n; i++)
    {
        int a, b;
        cin >> a >> b;

        vector<bool> used(7, false);
        used[a] = true;
        used[b] = true;
        used[7 - a] = true;
        used[7 - b] = true;

        vector<int> candidates;
        for (int x = 1; x <= 6; x++)
        {
            if (!used[x])
                candidates.push_back(x);
        }

        int forbidden = 7 - top;

        int cnt = 0;
        int next_top = -1;

        for (int x : candidates)
        {
            if (x != forbidden)
            {
                cnt++;
                next_top = x;
            }
        }

        if (cnt != 1)
        {
            cout << "NO\n";
            return 0;
        }

        top = next_top;
    }

    cout << "YES\n";

    return 0;
}
