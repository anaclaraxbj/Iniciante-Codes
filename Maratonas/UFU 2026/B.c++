#include <bits/stdc++.h>
using namespace std;

constexpr long long MOD = 1000000007LL;

long long mod_pow(long long base, long long exp) {
    long long res = 1;
    base %= MOD;
    while (exp > 0) {
        if (exp & 1) res = (res * base) % MOD;
        base = (base * base) % MOD;
        exp >>= 1;
    }
    return res;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    string s;
    int n, m;
    if (!(cin >> s >> n >> m)) return 0;

    int a = 0, v = 0;
    for (char c : s) {
        if (c == 'A') ++a;
        else if (c == 'V') ++v;
    }

    if (a > n || v > m) {
        cout << 0 << '\n';
        return 0;
    }

    int len = static_cast<int>(s.size());
    int N = n + m - len;
    int K = n - a;

    vector<long long> fact(N + 1, 1), inv_fact(N + 1, 1);
    for (int i = 1; i <= N; ++i) {
        fact[i] = (fact[i - 1] * i) % MOD;
    }
    inv_fact[N] = mod_pow(fact[N], MOD - 2);
    for (int i = N; i >= 1; --i) {
        inv_fact[i - 1] = (inv_fact[i] * i) % MOD;
    }

    long long comb = fact[N];
    comb = (comb * inv_fact[K]) % MOD;
    comb = (comb * inv_fact[N - K]) % MOD;

    cout << comb << '\n';
    return 0;
}