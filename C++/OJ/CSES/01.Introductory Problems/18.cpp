#include <bits/stdc++.h>
using namespace std;

// ---------- 타입 별칭 ----------
typedef long long ll;
typedef unsigned long long ull;
typedef pair<int, int> pii;
typedef pair<ll, ll> pll;
typedef vector<int> vi;
typedef vector<ll> vl;
typedef vector<pair<int, int>> vpii;
typedef vector<pll> vpll;
typedef vector<vi> vvi;
typedef vector<vl> vvl;
typedef string str;
typedef vector<bool> vb;

// ---------- 매크로 ----------
#define fastio ios_base::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr)
#define all(x) (x).begin(), (x).end()
#define rall(x) (x).rbegin(), (x).rend()
#define sz(x) (int)(x).size()
#define rep(i, n) for (int i = 0; i < (n); ++i)
#define rrep(i, n) for (int i = (n) - 1; i >= 0; --i)
#define FOR(i, a, b) for (int i = (a); i < (b); ++i)

// ---------- 상수 ----------
const int INF = 1e9;
const ll LLINF = 4e18;
const int MOD = 1e9 + 7;
const double PI = 3.14159265358979;

int main() {
    fastio;
    int t, n, a, b;
    cin >> t;
    while (t--) {
        cin >> n >> a >> b;

        // 1. 불가능한 경우 판별
        if (a + b > n || (a > 0 && b == 0) || (a == 0 && b > 0)) {
            cout << "NO\n";
            continue;
        }

        cout << "YES\n";

        // 2. 플레이어 A의 카드 순서 출력 (1 ~ n)
        for (int i = 1; i <= n; i++) {
            cout << i << (i == n ? '\n' : ' ');
        }

        // 3. 플레이어 B의 카드 배열 초기화 (1 ~ n)
        vi card(n);
        iota(all(card), 1);

        // 앞쪽 b턴: B 승리 (a만큼 큰 카드)
        for (int i = 0; i < b; i++) {
            cout << card[i] + a << ' ';
        }
        // 다음 a턴: A 승리 (b만큼 작은 카드)
        for (int i = b; i < a + b; i++) {
            cout << card[i] - b << ' ';
        }
        // 나머지 n - (a + b)턴: 무승부
        for (int i = a + b; i < n; i++) {
            cout << card[i] << ' ';
        }
        cout << '\n';
    }
    return 0;
}