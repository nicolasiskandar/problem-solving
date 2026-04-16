#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    unordered_map<int, int> freq;
    int x;

    for (int i = 0; i < n; i++)
    {
        cin >> x;
        freq[x]++;
    }

    int maxFreq = 0;
    for (auto &p : freq)
        maxFreq = max(maxFreq, p.second);

    if (maxFreq <= (n + 1) / 2)
        cout << "YES";
    else
        cout << "NO";

    return 0;
}
