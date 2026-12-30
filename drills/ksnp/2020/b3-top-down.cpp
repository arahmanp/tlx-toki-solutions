#include <bits/stdc++.h>
using namespace std;

const int MAXD = 15000;

int m;

vector<vector<pair<int, int>>> jobs;

vector<int> memo;

int dp(int d) {
    if(d == 0) return 0;
    if(memo[d] != -1) return memo[d];

    int best = dp(d - 1);
    for(auto [s, p] : jobs[d]) {
        best = max(best, dp(s - 1) + p);
    }

    memo[d] = best;
    return best;
}

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    cin >> m;

    jobs.resize(MAXD + 1);
    memo.assign(MAXD + 1, -1);

    for(int i = 0; i < m; i++) {
        int s, e, p;
        cin >> s >> e >> p;
        jobs[e].push_back({s, p});
    }

    cout << dp(MAXD) << '\n';
}
