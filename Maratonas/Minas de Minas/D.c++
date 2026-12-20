#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N;
    if (!(cin >> N)) return 0;

    long long S = 0;
    for (int i = 0; i < N; ++i) {
        long long a;
        cin >> a;
        S += a;
    }

    long long F = (S + 5) / 6;
    long long P = 6 * F - S;

    cout << F << ' ' << P << '\n';
    return 0;
}