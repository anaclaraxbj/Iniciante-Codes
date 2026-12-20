#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    if (!(cin >> n)) return 0;

    vector<int> deg(n + 1, 0);
    for (int i = 2; i <= n; ++i) {
        int p;
        cin >> p;
        deg[p]++;
    }

    vector<int> groups;
    groups.push_back(1); // CEO
    for (int i = 1; i <= n; ++i) {
        if (deg[i] > 0) groups.push_back(deg[i]);
    }

    sort(groups.rbegin(), groups.rend());
    int k = (int)groups.size();
    int ans = k;

    priority_queue<int> pq;
    for (int i = 0; i < k; ++i) {
        int rem = groups[i] - (k - i);
        if (rem > 0) pq.push(rem);
    }

    int extra = 0;
    while (!pq.empty()) {
        int top = pq.top();
        if (top <= extra) break;
        pq.pop();
        extra++;
        if (top - 1 > extra) pq.push(top - 1);
    }

    cout << ans + extra << '\n';
    return 0;
}