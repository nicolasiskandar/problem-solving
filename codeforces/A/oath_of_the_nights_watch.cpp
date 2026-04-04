#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    int x;
    cin >> x;

    int mn = x;
    int mx = x;
    int cntMn{1};
    int cntMx{1};

    for (int i = 1; i < n; i++)
    {
        cin >> x;

        if (x < mn)
        {
            mn = x;
            cntMn = 1;
        }
        else if (x == mn)
            cntMn++;

        if (x > mx)
        {
            mx = x;
            cntMx = 1;
        }
        else if (x == mx)
            cntMx++;
    }

    if (mn == mx)
        cout << 0;
    else
        cout << n - cntMn - cntMx;

    return 0;
}
