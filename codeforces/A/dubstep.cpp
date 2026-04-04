#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    string song;
    cin >> song;

    string res;

    for (int i = 0; i < song.size(); i++)
    {
        if (i + 2 < song.size() && song.substr(i, 3) == "WUB")
        {
            if (!res.empty() && res.back() != ' ')
                res += ' ';
            i += 2;
        }
        else
            res += song[i];
    }

    cout << res;

    return 0;
}
