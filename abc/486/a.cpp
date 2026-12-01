#include <ios>
#include <iostream>
#include <string>

int main() {
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int n;
    std::cin >> n;

    std::string s;
    std::cin >> s;

    for(auto c : s) {
        if(c == 'A') std::cout << "Alpha ";
        else if(c == 'B') std::cout << "Bravo ";
        else if(c == 'C') std::cout << "Charlie ";
    }

    std::cout << '\n';

    return 0;
}