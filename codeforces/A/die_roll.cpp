#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int y, w;
    cin >> y >> w;

    int m = (y > w ? y : w);
    int num = 7 - m;
    int den = 6;
    int g = gcd(num, den);

    cout << num / g << "/" << den / g;

    return 0;
}
