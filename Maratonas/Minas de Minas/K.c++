#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N;
    if (!(cin >> N)) return 0;

    long long cur = 0;
    long long min_bal = 0;
    for (int i = 0; i < N; ++i) {
        long long a, b;
        cin >> a >> b;
        cur -= a;
        min_bal = min(min_bal, cur);
        cur += b;
    }

    long long initial_passengers = max(0LL, -min_bal);
    cout << initial_passengers << '\n';
    return 0;
}