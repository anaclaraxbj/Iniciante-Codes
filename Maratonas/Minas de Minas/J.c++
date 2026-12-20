#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N;
    if (!(cin >> N)) return 0;

    long long total = 0;
    for (int i = 0; i < N; ++i) {
        long long d;
        cin >> d;
        total += d;
    }

    cout << total << '\n';
    if (total > 500) {
        cout << "Grande viagem\n";
    } else {
        cout << "Viagem curta\n";
    }
    return 0;
}