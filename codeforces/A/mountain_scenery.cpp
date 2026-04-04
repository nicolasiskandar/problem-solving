#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, k;
    cin >> n >> k;

    int size = 2 * n + 1;
    vector<int> r(size);
    for (int i = 0; i < size; i++)
        cin >> r[i];

    int cnt = 0;

    for (int i = 1; i < size - 1; i += 2)
    {
        int y_i = r[i] - 1;
        if (y_i > r[i - 1] && y_i > r[i + 1])
        {
            cnt++;
            r[i] -= 1;
        }

        if (cnt == k)
            break;
    }

    for (int i = 0; i < size; i++)
        cout << r[i] << " ";

    return 0;
}
