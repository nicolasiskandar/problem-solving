#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    for (int i = 0; i < 25; i++)
    {
        int x;
        cin >> x;
        if (x)
            cout << abs(i / 5 - 2) + abs(i % 5 - 2);
    }

    return 0;
}
