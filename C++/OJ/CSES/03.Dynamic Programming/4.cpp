#include <iostream>
#include <vector>

using namespace std;

constexpr int MOD = 1'000'000'007;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, x;
    if (!(cin >> n >> x)) return 0;

    vector<int> coins(n);
    for (int i = 0; i < n; ++i) {
        cin >> coins[i];
    }

    vector<int> dp(x + 1, 0);
    dp[0] = 1;

    // 동전을 바깥쪽 루프로 두어 중복 조합(순열) 방지
    for (int c : coins) {
        for (int sum = c; sum <= x; ++sum) {
            dp[sum] += dp[sum - c];
            if (dp[sum] >= MOD) {
                dp[sum] -= MOD;
            }
        }
    }

    cout << dp[x] << '\n';

    return 0;
}