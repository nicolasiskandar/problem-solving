#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    bool rated = false;
    bool increasing = false;

    int prev = INT_MAX;

    for (int i = 0; i < n; i++)
    {
        int a, b;
        cin >> a >> b;

        if (a != b)
            rated = true;

        if (a > prev)
            increasing = true;

        prev = a;
    }

    if (rated)
        cout << "rated";
    else if (increasing)
        cout << "unrated";
    else
        cout << "maybe";

    return 0;
}
