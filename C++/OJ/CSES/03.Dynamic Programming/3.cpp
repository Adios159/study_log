#include <iostream>
#include <vector>

using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, x;
    if (!(cin >> n >> x)) return 0;

    vector<int> coins(n);
    for (int i = 0; i < n; ++i) {
        cin >> coins[i];
    }

    constexpr int MOD = 1'000'000'007;
    vector<int> dp(x + 1, 0);
    dp[0] = 1;

    for (int i = 1; i <= x; ++i) {
        long long ways = 0;
        for (int c : coins) {
            if (i >= c) {
                ways += dp[i - c];
            }
        }
        dp[i] = ways % MOD;
    }

    cout << dp[x] << '\n';
    return 0;
}