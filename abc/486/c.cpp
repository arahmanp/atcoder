#include <ios>
#include <iostream>
#include <set>
#include <string>

int main() {
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int n, k;
    std::string s;
    std::cin >> n >> k >> s;

    std::set<int> last;

    for(int i = 0; i < n; i++) {
        if(s[i] == 'o') {
            if(!last.contains(i - k)) last.insert(i);
            else {
                last.erase(i - k);
                last.insert(i);
            }
        }
    }

    std::cout << last.size() << '\n';
}