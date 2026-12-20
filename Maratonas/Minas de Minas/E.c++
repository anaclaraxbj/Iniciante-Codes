#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int I, F, P;
    if (!(cin >> I >> F >> P)) return 0;

    vector<int> primes;
    int cand = 2;
    while ((int)primes.size() < P) {
        bool is_p = true;
        for (int p : primes) {
            if (p * p > cand) break;
            if (cand % p == 0) {
                is_p = false;
                break;
            }
        }
        if (is_p) primes.push_back(cand);
        cand++;
    }

    long long sum = 0;
    for (int x = I; x <= F; ++x) {
        bool ok = true;
        for (int p : primes) {
            if (x % p == 0) {
                ok = false;
                break;
            }
        }
        if (ok) sum += x;
    }

    cout << sum << '\n';
    return 0;
}