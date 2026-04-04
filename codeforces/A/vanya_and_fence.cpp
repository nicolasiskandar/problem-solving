#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, h;
    cin >> n >> h;

    int minw{};
    for (int i = 0; i < n; i++)
    {
        int ph;
        cin >> ph;
        minw += (ph > h) ? 2 : 1;
    }

    cout << minw;

    return 0;
}
