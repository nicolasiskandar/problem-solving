#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, b, d;
    cin >> n >> b >> d;

    int current_waste{0};
    int empty_count{0};

    for (int i = 0; i < n; i++)
    {
        int o;
        cin >> o;

        if (o > b)
            continue;

        current_waste += o;

        if (current_waste > d)
        {
            current_waste = 0;
            empty_count++;
        }
    }

    cout << empty_count;

    return 0;
}
