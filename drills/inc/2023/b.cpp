#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    int n, m, k;
    cin >> n >> m >> k;

    vector<int> p(n);
    for(int i = 0; i < n; i++) cin >> p[i];

    int ans = 0;
    for(int d = 0; d < n; d++) {
        sort(p.begin(), p.begin() + d + 1);

        int x = min(d + 1, k);

        int milkNeeded = 0;
        for(int i = 0; i < d - x + 1; i++) {
            milkNeeded += p[i];
        }

        if(milkNeeded <= m) ans++;
        else break;
    }

    cout << ans << '\n';
}
