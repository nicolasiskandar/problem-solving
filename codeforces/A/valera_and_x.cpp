#include <bits/stdc++.h>
#include <unordered_set>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    string s;
    unordered_set<char> diag, non_diag;

    for (int i = 0; i < n; i++)
    {
        cin >> s;
        for (int j = 0; j < n; j++)
        {
            if (i == j || i + j == n - 1)
                diag.insert(s[j]);
            else
                non_diag.insert(s[j]);
        }
    }

    if (diag.size() == 1 && non_diag.size() == 1 &&
        *diag.begin() != *non_diag.begin())
        cout << "YES\n";
    else
        cout << "NO\n";

    return 0;
}
