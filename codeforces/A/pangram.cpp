#include <bits/stdc++.h>
#include <cctype>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    vector<bool> seen(26, false);
    int count = 0;

    for (int i = 0; i < n; i++)
    {
        char c;
        cin >> c;

        int idx = tolower(c) - 'a';

        if (!seen[idx])
        {
            seen[idx] = true;
            count++;
        }

        if (count == 26)
        {
            cout << "YES";
            return 0;
        }
    }

    cout << "NO";

    return 0;
}
