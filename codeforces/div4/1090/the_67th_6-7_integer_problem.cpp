#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--)
    {
        vector<int> a(7);
        int total_sum = 0;
        for (int i = 0; i < 7; i++)
        {
            cin >> a[i];
            total_sum += a[i];
        }
        int max_ai = *max_element(a.begin(), a.end());
        int result = -total_sum + 2 * max_ai;
        cout << result << "\n";
    }

    return 0;
}
