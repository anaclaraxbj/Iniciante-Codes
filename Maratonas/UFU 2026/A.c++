#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    long long n;
    string s;
    if (!(cin >> n >> s)) return 0;

    long long ones = 0;
    for (char c : s) {
        if (c == '1') ++ones;
    }

    long long k = static_cast<long long>(s.size()) / n;
    long long reroll_cost = k * (k - 1) / 2;
    long long ans = 2 * ones + reroll_cost;

    cout << ans << '\n';
    return 0;
}