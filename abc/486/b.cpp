#include <ios>
#include <iostream>
#include <set>
#include <vector>

int main() {
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int n, m;
    std::cin >> n >> m;

    std::vector<int> a(n);
    std::set<int> field;
    for(int i = 0; i < n; i++) {
        std::cin >> a[i];
        field.insert(a[i]);
    }

    for(int i = 0; i < m; i++) {
        int x, y;
        std::cin >> x >> y;

        field.erase(x);
        field.insert(y);
    }

    for(auto player : field) std::cout << player << ' ';

    std::cout << '\n';

    return 0;
}