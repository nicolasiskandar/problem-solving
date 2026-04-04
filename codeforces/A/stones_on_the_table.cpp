#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    int number{};
    char prev;
    cin >> prev;

    for (int i = 1; i < n; i++)
    {
        char curr;
        cin >> curr;
        if (curr == prev)
            number++;
        prev = curr;
    }

    cout << number;

    return 0;
}
