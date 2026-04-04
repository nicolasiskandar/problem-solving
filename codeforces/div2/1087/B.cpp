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
        int n;
        cin >> n;

        vector<long> a(n);
        for (int i = 0; i < n; i++)
            cin >> a[i];

        // I thought of picking k to be the max or min of a_j depending and
        // counting big and small, but it requires extra overhead since i need
        // to scan for each new i for a new min and max before counting,
        // therefore directly taking the max of the count of the numbers > or <
        // a_i gives the correct more efficiently.

        // For |a_i - k| > |a_j - k| we have two cases:
        //   if k > all elements in a -> k-a_i > k-a_j -> a_j > a_i 
        //   if k < all elements in a -> a_i-k > a_j-k -> a_i > a_j
        // The problem doesn't ask for k and therefore we only care
        // about the maximum count between a_j > a_i and a_i > a_j
        for (int i = 0; i < n; i++)
        {
            int count_big = 0;
            int count_small = 0;

            for (int j = i + 1; j < n; j++)
            {
                if (a[j] > a[i]) count_big++;
                else if (a[i] > a[j]) count_small++;
            }

            cout << max(count_big, count_small) << " ";
        }

        cout << "\n";
    }

    return 0;
}