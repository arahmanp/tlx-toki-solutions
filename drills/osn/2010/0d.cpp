#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);

    int a, b;
    cin >> a >> b;

    int lo = a, hi = b;

    while(1) {
        int mid = lo + (hi - lo) / 2;

        cout << mid << endl;

        cin.ignore();
        string res;
        getline(cin, res);

        if(res == "terlalu kecil") lo = mid + 1;
        else if(res == "terlalu besar") hi = mid - 1;
        else if(res == "selamat") break;
    }

    return 0;
}
