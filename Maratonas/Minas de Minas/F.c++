#include <bits/stdc++.h>
using namespace std;

int dp[101][1001];

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N, T, G;
    if (!(cin >> N >> T >> G)) return 0;

    for (int i = 0; i < N; ++i) {
        int t, p;
        cin >> t >> p;
        for (int ct = T; ct >= t; --ct) {
            for (int cg = G; cg >= p; --cg) {
                dp[ct][cg] = max(dp[ct][cg], dp[ct - t][cg - p] + 1);
            }
        }
    }

    cout << dp[T][G] << '\n';
    return 0;
}