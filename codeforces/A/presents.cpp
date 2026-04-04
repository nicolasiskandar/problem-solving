#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    int p;
    int ans[n];

    for (int i = 0; i < n; i++)
    {
        cin >> p;
        ans[p - 1] = i + 1;
    }

    for (int num : ans)
        cout << num << " ";

    return 0;
}
