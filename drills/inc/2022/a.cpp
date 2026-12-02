#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, m;
    cin >> n >> m;

    vector<int> rating(n);
    for(int i = 0; i < n; i++) cin >> rating[i];

    int total_teams = 0;
    int max_rating = -1e9;

    for(int i = 0; i < n - 2; i++) {
        for(int j = i + 1; j < n - 1; j++) {
            for(int k = j + 1; k < n; k++) {
                int a = rating[i];
                int b = rating[j];
                int c = rating[k];
                int team_rating = a + b + c;

                int min_d = min({a, b, c});
                int max_d = max({a, b, c});

                if(max_d - min_d <= m) {
                    total_teams++;
                    max_rating = max(max_rating, team_rating);
                }
            }
        }
    }

    if(total_teams == 0) {
        cout << -1 << '\n';
        return 0;
    }

    cout << total_teams << ' ' << max_rating << '\n';

    return 0;
}
