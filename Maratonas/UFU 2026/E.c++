#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N;
    string r, c;
    if (!(cin >> N >> r >> c)) return 0;

    int flips = 0;
    for (int i = 0; i < N; ++i) {
        if (r[i] == c[i]) flips ^= 1;
    }

    cout << (flips ? "AZUL" : "BRANCO") << '\n';
    return 0;
}