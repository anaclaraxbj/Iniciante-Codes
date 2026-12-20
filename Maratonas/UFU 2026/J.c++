#include <bits/stdc++.h>
using namespace std;

long long pref_xor(long long i) {
    if (i % 4 == 0) return i;
    if (i % 4 == 1) return 1;
    if (i % 4 == 2) return i + 1;
    return 0;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    long long n;
    if (!(cin >> n)) return 0;

    unordered_map<long long, long long> freq;
    long long ans = 0;
    for (long long i = 0; i <= n; ++i) {
        long long x = pref_xor(i);
        ans += freq[x]++;
    }

    cout << ans << '\n';
    return 0;
}