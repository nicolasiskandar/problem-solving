#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;
    for (int i = 0; i < n; i++)
    {
        string word;
        cin >> word;
        int length = word.size();
        if (length > 10)
            cout << word[0] << length - 2 << word[length - 1] << "\n";
        else
            cout << word << "\n";
    }

    return 0;
}
