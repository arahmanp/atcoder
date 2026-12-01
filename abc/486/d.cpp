#include <algorithm>
#include <ios>
#include <iostream>
#include <vector>

using ll =  long long;

int n;

const ll INF = 1e18;

std::vector<std::vector<ll>> memo;

ll dp(const std::vector<ll> &Lvl, const std::vector<ll> &Pm, int i, int l) {
    if(memo[i][l] != -1) return memo[i][l];

    if(i == n) {
        if(l < Lvl[i]) return INF;
        else return Pm[i];
    }

    ll best = dp(Lvl, Pm, i + 1, l);
    if(l >= Lvl[i]) {
        best = std::min(best, dp(Lvl, Pm, i + 1, l + 1) + Pm[i]);
    }

    memo[i][l] = best;
    return best;
}

int main() {
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(nullptr);

    std::cin >> n;

    memo.assign(n + 1, std::vector<ll>(n + 1, -1LL));

    std::vector<ll> L(n + 1), P(n + 1);
    for(int i = 1; i <= n; i++) std::cin >> L[i] >> P[i];

    ll ans = dp(L, P, 1, 1);

    if(ans == INF) ans = -1;

    std::cout << ans << '\n';
}