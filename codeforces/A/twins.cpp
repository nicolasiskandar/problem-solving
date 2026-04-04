#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    vector<int> a(n);
    int sum{0};

    for (int &x : a)
    {
        cin >> x;
        sum += x;
    }

    sort(a.rbegin(), a.rend());

    int cur_sum{0};
    int count = 0;

    for (int x : a)
    {
        cur_sum += x;
        count++;

        if (cur_sum > sum - cur_sum)
            break;
    }

    cout << count;

    return 0;
}
