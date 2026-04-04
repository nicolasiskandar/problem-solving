#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    int score = 0;

    for (int i = 0; i < n; i++)
    {
        char c;
        cin >> c;
        score += (c == 'A') ? 1 : -1;
    }

    if (score == 0)
        cout << "Friendship";
    else if (score > 0)
        cout << "Anton";
    else
        cout << "Danik";

    return 0;
}
