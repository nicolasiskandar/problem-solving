#include <bits/stdc++.h>
using namespace std;

bool is_k_good(int num, int k)
{
    bool digits[10] = {false};
    int count = 0;

    while (num > 0)
    {
        int d = num % 10;
        if (d <= k && !digits[d])
        {
            digits[d] = true;
            count++;
        }
        num /= 10;
    }

    return count == k + 1;
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, k;
    cin >> n >> k;

    int count = 0;
    for (int i = 0; i < n; i++)
    {
        int num;
        cin >> num;
        if (is_k_good(num, k))
            count++;
    }

    cout << count;

    return 0;
}
