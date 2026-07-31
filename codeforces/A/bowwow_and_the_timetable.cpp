#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    string s;
    cin >> s;

    if (s == "0")
    {
        cout << 0;
        return 0;
    }

    int n = s.size();
    int ans = n / 2;

    if (n % 2 == 1)
    {
        for (int i = 1; i < n; i++)
        {
            if (s[i] == '1')
            {
                ans++;
                break;
            }
        }
    }

    cout << ans;

    return 0;
}
