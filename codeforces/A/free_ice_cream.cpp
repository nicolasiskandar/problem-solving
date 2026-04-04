#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;
    long long x;
    cin >> x;

    int sad_kids{};
    for (int i = 0; i < n; i++)
    {
        char op;
        cin >> op;
        long long amount;
        cin >> amount;

        if (op == '+')
            x += amount;
        else if (x >= amount)
            x -= amount;
        else
            sad_kids++;
    }

    cout << x << " " << sad_kids;

    return 0;
}
