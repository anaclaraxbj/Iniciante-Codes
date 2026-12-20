#include <bits/stdc++.h>
using namespace std;

struct Cricket {
    int id;
    long long start_x, pos;
    vector<long long> jumps;
    bool alive = true;
};

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N;
    long long F;
    if (!(cin >> N >> F)) return 0;

    vector<Cricket> c(N);
    for (int i = 0; i < N; ++i) {
        c[i].id = i + 1;
        cin >> c[i].start_x;
        c[i].pos = c[i].start_x;
    }
    for (int i = 0; i < N; ++i) {
        int d;
        cin >> d;
        c[i].jumps.resize(d);
        for (int j = 0; j < d; ++j) cin >> c[i].jumps[j];
    }

    for (long long t = 1; ; ++t) {
        unordered_map<long long, pair<long long, int>> best; // pos -> (max_jump, idx)
        vector<int> winners;

        for (int i = 0; i < N; ++i) {
            if (!c[i].alive) continue;
            long long jp = c[i].jumps[(t - 1) % c[i].jumps.size()];
            c[i].pos += jp;

            auto it = best.find(c[i].pos);
            if (it == best.end()) {
                best[c[i].pos] = {jp, i};
            } else {
                if (jp > it->second.first) {
                    c[it->second.second].alive = false;
                    it->second = {jp, i};
                } else {
                    c[i].alive = false;
                }
            }
        }

        int win_idx = -1;
        for (int i = 0; i < N; ++i) {
            if (c[i].alive && c[i].pos >= F) {
                if (win_idx == -1 || c[i].start_x < c[win_idx].start_x) {
                    win_idx = i;
                }
            }
        }

        if (win_idx != -1) {
            cout << c[win_idx].id << ' ' << t << '\n';
            break;
        }
    }
    return 0;
}