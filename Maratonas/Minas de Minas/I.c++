#include <bits/stdc++.h>
using namespace std;

struct State {
    long long t;
    int r, c;
    bool operator>(const State& o) const { return t > o.t; }
};

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N;
    if (!(cin >> N)) return 0;

    vector<vector<long long>> period(N, vector<long long>(N));
    for (int i = 0; i < N; ++i) {
        for (int j = 0; j < N; ++j) {
            cin >> period[i][j];
        }
    }

    const long long INF = (1LL << 60);
    vector<vector<long long>> dist(N, vector<long long>(N, INF));
    priority_queue<State, vector<State>, greater<State>> pq;

    dist[0][0] = 0;
    pq.push({0, 0, 0});

    int dr[4] = {-1, 1, 0, 0};
    int dc[4] = {0, 0, -1, 1};

    while (!pq.empty()) {
        auto [t, r, c] = pq.top();
        pq.pop();
        if (t > dist[r][c]) continue;
        if (r == N - 1 && c == N - 1) {
            cout << t << '\n';
            return 0;
        }

        for (int d = 0; d < 4; ++d) {
            int nr = r + dr[d];
            int nc = c + dc[d];
            if (nr < 0 || nr >= N || nc < 0 || nc >= N) continue;

            long long arrival = t + 1;
            long long p = period[nr][nc];
            long long next_t = ((arrival + p - 1) / p) * p;

            if (next_t < dist[nr][nc]) {
                dist[nr][nc] = next_t;
                pq.push({next_t, nr, nc});
            }
        }
    }

    return 0;
}