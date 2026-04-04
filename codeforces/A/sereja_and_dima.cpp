#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    vector<int> cards(n);
    for (int i = 0; i < n; i++)
        cin >> cards[i];

    int i = 0, j = n - 1;
    int ss = 0, ds = 0;
    bool s_turn = true;

    while (i <= j)
    {
        int chosen;
        if (cards[i] > cards[j])
            chosen = cards[i++];
        else
            chosen = cards[j--];

        if (s_turn)
            ss += chosen;
        else
            ds += chosen;

        s_turn = !s_turn;
    }

    cout << ss << " " << ds;

    return 0;
}
