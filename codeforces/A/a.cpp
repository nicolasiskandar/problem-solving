#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int x, c{0};
    do {
        cin >> x;
        c++;
    } while (x == 0);

    int moves = 0;
    while (c + 5 <= 13) {
        c += 5;
        moves++;
    }
    while (c - 5 >= 15) {
        c -= 5;
        moves++;
    }

    moves += abs(c - 13);

    cout << moves << endl;

    return 0;
}
