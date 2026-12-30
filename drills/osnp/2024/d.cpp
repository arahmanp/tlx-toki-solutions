#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

const ll M = 1'000'000'007;

string b, y;
vector<ll> memo;

// call with dp(0)
ll dp(int i) {
    if(i >= (int)y.size()) return 1;
    if(memo[i] != -1) return memo[i];

    ll res = 0;
    if(y[i] == '0') res = dp(i + 1);
    else {
        for(int j = 1; j <= (int)b.size(); j++) {
            if(i + j - 1 >= (int)y.size()) break;

            ll z = stoll(y.substr(i, j));

            if(z >= stoll(b)) break;

            res = (res + (dp(i + j) % M)) % M;
        }
    }

    memo[i] = res;
    return res;
}

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    cin >> b >> y;

    memo.assign(y.size(), -1);

    cout << dp(0) << '\n';
}
