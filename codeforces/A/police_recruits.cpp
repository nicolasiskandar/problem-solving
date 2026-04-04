#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    int count{};
    int officers{};

    for (int i = 0; i < n; i++)
    {
        int e;
        cin >> e;

        if (e > 0)
            officers += e;
        else if (officers > 0)
            officers--;
        else
            count++;
    }

    cout << count;

    return 0;
}
