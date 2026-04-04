#include <bits/stdc++.h>
#include <unordered_map>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    unordered_map<string, int> scores;
    string mx;
    int max_score = 0;

    for (int i = 0; i < n; i++)
    {
        string team;
        cin >> team;

        scores[team]++;

        if (scores[team] > max_score)
        {
            max_score = scores[team];
            mx = team;
        }
    }

    cout << mx;

    return 0;
}
