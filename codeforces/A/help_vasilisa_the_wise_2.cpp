#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int r1, r2, c1, c2, d1, d2;
    cin >> r1 >> r2 >> c1 >> c2 >> d1 >> d2;

    // guess one variable then derive the rest then validate constraint
    for (int a = 1; a <= 9; a++)
    {
        int b = r1 - a;
        int c = c1 - a;
        int d = d1 - a;

        if (b < 1 || b > 9 || c < 1 || c > 9 || d < 1 || d > 9)
            continue;

        set<int> s{a, b, c, d};
        if (s.size() != 4)
            continue;

        if (c + d == r2 && b + d == c2 && b + c == d2)
        {
            cout << a << " " << b << "\n" << c << " " << d;
            return 0;
        }
    }

    cout << -1 << endl;

    return 0;
}
