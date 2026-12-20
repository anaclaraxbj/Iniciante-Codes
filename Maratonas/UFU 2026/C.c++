#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N, B, L;
    if (!(cin >> N >> B >> L)) return 0;

    vector<long long> a(N);
    for (int i = 0; i < N; ++i) cin >> a[i];

    vector<long long> dp = a;
    vector<int> start(L, 0);
    vector<long long> sz(L, 1);
    for (int l = 1; l < L; ++l) {
        sz[l] = sz[l - 1] * B;
        start[l] = start[l - 1] + (int)sz[l - 1];
    }

    for (int l = 0; l < L - 1; ++l) {
        for (int i = 0; i < sz[l]; ++i) {
            long long cur = dp[start[l] + i];
            for (int j = 0; j < B; ++j) {
                int nxt = start[l + 1] + i + j * (int)sz[l];
                dp[nxt] = max(dp[nxt], cur + a[nxt]);
            }
        }
    }

    long long ans = LLONG_MIN;
    for (int i = 0; i < sz[L - 1]; ++i) {
        ans = max(ans, dp[start[L - 1] + i]);
    }

    cout << ans << '\n';
    return 0;
}