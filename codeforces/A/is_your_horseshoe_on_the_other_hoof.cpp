#include <bits/stdc++.h>
#include <unordered_set>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    unordered_set<int> colors;
    const int NB_SHOES = 4;

    for (int i = 0; i < NB_SHOES; i++)
    {
        int x;
        cin >> x;
        colors.insert(x);
    }

    cout << NB_SHOES - colors.size();

    return 0;
}
