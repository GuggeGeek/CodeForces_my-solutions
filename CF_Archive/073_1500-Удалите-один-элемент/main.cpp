// 1272D
#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

void solve() {
    int n = 0;
    cin >> n;

    vector<long long> st(n + 1, 0);
    for (int l = 1; l <= n; l++) cin >> st[l];

    vector<vector<int>> dp(2, vector<int>(n + 1, 0));
    int ans = 0;

    for (int l = 1; l <= n; l++) {
        dp[1][l] = 1;
        dp[0][l] = 1;

        if (l >= 2 && st[l] > st[l - 1]) {
            dp[1][l] = dp[1][l - 1] + 1;
            dp[0][l] = dp[0][l - 1] + 1;
        }

        if (l >= 3 && st[l] > st[l - 2]) {
            dp[0][l] = max(dp[0][l], dp[1][l - 2] + 1);
        }

        ans = max(ans, max(dp[0][l], dp[1][l]));
    }

    cout << ans << "\n";
}

int main() {
	ios::sync_with_stdio(false);
	cin.tie(nullptr);

	solve();

	return 0;
}