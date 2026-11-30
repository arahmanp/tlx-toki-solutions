#include <cmath>
#include <ios>
#include <iostream>

using ll = long long;

int main() {
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(NULL);

    ll n, p, l;
    std::cin >> n >> p >> l;

    ll left = 1LL;
    ll right = 1e18;
    ll ans = -1;

    while(left <= right) {
        ll s = left + (right - left) / 2;

        ll n_row = s / l;

        if(n_row == 0 || s < ceil((double)n / n_row) * p) {
            left = s + 1;
        } else {
            ans = s;
            right = s - 1;
        }
    }

    std::cout << ans << '\n';

    return 0;
}