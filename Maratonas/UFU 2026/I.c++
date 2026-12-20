#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N;
    if (!(cin >> N)) return 0;

    long long min_p = LLONG_MAX, ans = 0;
    for (int i = 0; i < N; ++i) {
        long long p;
        cin >> p;
        min_p = min(min_p, p);
        ans = max(ans, p - min_p);
    }

    cout << ans << '\n';
    return 0;
}