#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int k, r;
    cin >> k >> r;

    int i = 1;
    while ((i * k) % 10 != r && (i * k) % 10 != 0)
        i++;

    cout << i;

    return 0;
}
