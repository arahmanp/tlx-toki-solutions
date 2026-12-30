#include <bits/stdc++.h>
using namespace std;

const int MAXD = 15000;

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    int m;
    cin >> m;

    // jobs[d] -> stores all jobs ended at day d
    vector<vector<pair<int, int>>> jobs(MAXD + 1);

    for(int i = 0; i < m; i++) {
        int s, e, p;
        cin >> s >> e >> p;
        jobs[e].push_back({s, p});
    }

    vector<int> dp(MAXD + 1, 0);

    for(int d = 1; d <= MAXD; d++) {
        dp[d] = dp[d - 1];

        for(auto [s, p] : jobs[d]) {
            dp[d] = max(dp[d], dp[s - 1] + p);
        }
    }

    cout << dp[MAXD] << '\n';
}
