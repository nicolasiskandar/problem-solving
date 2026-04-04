#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int a, b;
    cin >> a >> b;

    int y{};

    while (a <= b)
    {
        a *= 3;
        b *= 2;
        y++;
    }

    cout << y;

    return 0;
}
