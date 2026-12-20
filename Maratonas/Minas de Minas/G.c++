#include <bits/stdc++.h>
using namespace std;

vector<int> z_function(const string& s) {
    int n = (int)s.size();
    vector<int> z(n, 0);
    for (int i = 1, l = 0, r = 0; i < n; ++i) {
        if (i <= r) z[i] = min(r - i + 1, z[i - l]);
        while (i + z[i] < n && s[z[i]] == s[i + z[i]]) ++z[i];
        if (i + z[i] - 1 > r) l = i, r = i + z[i] - 1;
    }
    return z;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N, K;
    string s;
    if (!(cin >> N >> K >> s)) return 0;

    vector<long long> pref(N + 1, 0);
    for (int i = 0; i < N; ++i) {
        long long c;
        cin >> c;
        pref[i + 1] = pref[i] + c;
    }

    // dp[i] = {max_score_current_player, opponent_score}
    vector<pair<long long, long long>> dp(N + 1, {0, 0});

    for (int i = N - 1; i >= 0; --i) {
        string sub = s.substr(i);
        vector<int> z = z_function(sub);
        int len = N - i;

        bool has_move = false;
        pair<long long, long long> best = {LLONG_MIN, LLONG_MIN};

        for (int j = 1; j <= K && i + j <= N; ++j) {
            bool valid = (j == len) || (z[j] == len - j);
            if (!valid) continue;

            has_move = true;
            long long gain = pref[i + j] - pref[i];
            long long cur_score = gain + dp[i + j].second;
            long long opp_score = dp[i + j].first;

            if (cur_score > best.first) {
                best = {cur_score, opp_score};
            }
        }

        if (has_move) dp[i] = best;
        else dp[i] = {0, 0};
    }

    cout << dp[0].first << ' ' << dp[0].second << '\n';
    return 0;
}