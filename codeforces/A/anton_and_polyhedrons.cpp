#include <bits/stdc++.h>
#include <unordered_map>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    unordered_map<string, int> faces;
    faces["Tetrahedron"] = 4;
    faces["Cube"] = 6;
    faces["Octahedron"] = 8;
    faces["Dodecahedron"] = 12;
    faces["Icosahedron"] = 20;

    int total = 0;
    for (int i = 0; i < n; i++)
    {
        string s;
        cin >> s;
        total += faces[s];
    }

    cout << total;

    return 0;
}
