#include <ios>
#include <iostream>
#include <string>
#include <utility>
#include <vector>

using ss = std::pair<std::string, std::string>;
using vss = std::vector<ss>;

std::string find_telp_num(const vss &book, std::string name) {
    int l = 0;
    int r = book.size() - 1;

    std::string ans;

    while(l <= r) {
        int mid = l + (r - l) / 2;

        if(book[mid].first < name) {
            l = mid + 1;
        } else if(book[mid].first > name) {
            r = mid - 1;
        } else {
            ans = book[mid].second;
            break;
        }
    }

    return ans;
}

int main() {
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(NULL);

    int n, q;
    std::cin >> n >> q;

    vss book(n);
    for(int i = 0; i < n; i++) std::cin >> book[i].first >> book[i].second;

    while(q--) {
        std::string name;
        std::cin >> name;

        std::cout << find_telp_num(book, name) << '\n';
    }
}