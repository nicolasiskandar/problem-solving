#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    string seq;
    cin >> seq;

    int count = 1;
    int max_count = count;

    for (int i = 1; i < seq.size(); i++)
    {
        if (seq[i] == seq[i - 1])
            count++;
        else
            count = 1;
        max_count = max(max_count, count);
    }

    cout << max_count;

    return 0;
}
