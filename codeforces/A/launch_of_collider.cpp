#include <bits/stdc++.h>
#include <climits>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    string s;
    cin >> s;

    vector<int> pos(n);
    for (int i = 0; i < n; i++)
        cin >> pos[i];

    int ans = INT_MAX;

    for (int i = 0; i < n - 1; i++)
    {
        if (s[i] == 'R' && s[i + 1] == 'L')
        {
            int time = (pos[i + 1] - pos[i]) / 2;
            ans = min(ans, time);
        }
    }

    if (ans == INT_MAX)
        cout << -1;
    else
        cout << ans;

    return 0;
}
