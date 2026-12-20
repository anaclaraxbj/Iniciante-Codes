#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N;
    if (!(cin >> N)) return 0;

    bool hole[100][100] = {};
    for (int i = 0; i < N; ++i) {
        int x, y;
        cin >> x >> y;
        hole[x][y] = true;
    }

    string s;
    cin >> s;

    int x = 0, y = 0;
    for (char c : s) {
        int nx = x, ny = y;
        if (c == 'F') ny++;
        else if (c == 'T') ny--;
        else if (c == 'D') nx++;
        else if (c == 'E') nx--;

        if (nx >= 0 && nx < 100 && ny >= 0 && ny < 100 && !hole[nx][ny]) {
            x = nx;
            y = ny;
        }
    }

    cout << x << ' ' << y << '\n';
    return 0;
}