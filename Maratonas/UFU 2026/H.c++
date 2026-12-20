#include <bits/stdc++.h>
using namespace std;

const int MAXC = 10000;
int pref[MAXC + 2][MAXC + 2];

int get_sum(int x1, int y1, int x2, int y2) {
    x1 = max(x1, 0);
    y1 = max(y1, 0);
    x2 = min(x2, MAXC);
    y2 = min(y2, MAXC);
    return pref[x2 + 1][y2 + 1] - pref[x1][y2 + 1] - pref[x2 + 1][y1] + pref[x1][y1];
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, q;
    if (!(cin >> n >> q)) return 0;

    for (int i = 0; i < n; ++i) {
        int x, y;
        cin >> x >> y;
        pref[x + 1][y + 1]++;
    }

    for (int i = 1; i <= MAXC + 1; ++i) {
        for (int j = 1; j <= MAXC + 1; ++j) {
            pref[i][j] += pref[i - 1][j] + pref[i][j - 1] - pref[i - 1][j - 1];
        }
    }

    while (q--) {
        int x, y, k;
        cin >> x >> y >> k;
        int lo = 0, hi = MAXC, ans = MAXC;
        while (lo <= hi) {
            int mid = (lo + hi) / 2;
            if (get_sum(x - mid, y - mid, x + mid, y + mid) >= k) {
                ans = mid;
                hi = mid - 1;
            } else {
                lo = mid + 1;
            }
        }
        cout << ans << '\n';
    }
    return 0;
}