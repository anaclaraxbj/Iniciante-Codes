#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int C, P;
    if (!(cin >> C >> P)) return 0;

    cout << (P >= 2 * C ? 1 : 0) << '\n';
    return 0;
}