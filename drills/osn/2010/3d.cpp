#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

struct Rock {
    int v1;
    int h1;
    int v2;
    int h2;
};

int v, h, n;
vector<Rock> rocks;
vector<pair<int, int>> branch;
vector<vector<int>> grid;
vector<vector<ll>> memo;

ll dp(int x, int y) {
    if(y < 0 || y >= h) return 0;

    if(memo[x][y] != -1) return memo[x][y];

    ll ans;
    if(x == v) ans = 0;
    else if(grid[x + 1][y] == -1) ans = dp(x + 1, y);
    else {
        int k = grid[x + 1][y];
        ans = 1LL + dp(x, branch[k].first) + dp(x, branch[k].second);
    }

    memo[x][y] = ans;
    return ans;
}

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    cin >> v >> h >> n;

    memo.assign(v + 1, vector<ll>(h, -1));

    rocks.resize(n);
    branch.resize(n);
    grid.assign(v + 1, vector<int>(h, -1));
    for(int i = 0; i < n; i++) {
        Rock& r = rocks[i];
        auto& [left, right] = branch[i];
        cin >> r.v1 >> r.h1 >> r.v2 >> r.h2;
        left = r.h1 - 2;
        right = r.h2;
        for(int j = r.v1; j <= r.v2; j++) {
            for(int k = r.h1 - 1; k <= r.h2 - 1; k++) {
                grid[j][k] = i;
            }
        }
    }

    ll best = -1;
    for(int col = 0; col < h; col++) {
        best = max(best, dp(0, col));
    }

    cout << best << '\n';
}
