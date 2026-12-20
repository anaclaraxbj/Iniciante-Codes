#include <bits/stdc++.h>
using namespace std;

int N;
vector<long long> ans;

long long ask(long long x, int i) {
    cout << "? " << x << ' ' << i << endl;
    long long res;
    if (!(cin >> res)) exit(0);
    return res;
}

void solve(int l, int r, long long cur_x) {
    if (l == r) {
        ans[l] = cur_x;
        return;
    }
    int mid = (l + r) / 2;

    long long left_x = cur_x;
    for (int i = mid + 1; i <= r; ++i) {
        left_x = ask(left_x, i);
    }
    solve(l, mid, left_x);

    long long right_x = cur_x;
    for (int i = l; i <= mid; ++i) {
        right_x = ask(right_x, i);
    }
    solve(mid + 1, r, right_x);
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    if (!(cin >> N)) return 0;
    ans.resize(N + 1);

    solve(1, N, 0);

    cout << "!";
    for (int i = 1; i <= N; ++i) {
        cout << ' ' << ans[i];
    }
    cout << endl;
    return 0;
}