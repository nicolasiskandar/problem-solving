#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    int p_solved{};
    for (int i = 0; i < n; i++)
    {
        int p, v, t;
        cin >> p >> v >> t;

        p_solved += (p + v + t > 1);
    }

    cout << p_solved;

    return 0;
}
