#include <algorithm>
#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n;
    cin >> n;

    vector<int> boxes(n);

    for (int &x : boxes)
        cin >> x;

    sort(boxes.begin(), boxes.end());

    for (int x : boxes)
        cout << x << " ";

    return 0;
}
