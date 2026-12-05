#include <bits/stdc++.h>
#include <cstddef>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    string s;
    cin >> s;
    int cur_length = 1;
    int max_length = cur_length;

    for (size_t i = 1; i < s.size(); i++) {
        if (s[i] == s[i - 1])
            cur_length += 1;
        else {
            max_length = max(max_length, cur_length);
            cur_length = 1;
        }
    }

    max_length = max(max_length, cur_length);
    cout << max_length;

    return 0;
}
