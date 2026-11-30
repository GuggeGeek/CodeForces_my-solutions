// 1420C1
#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

void solve() {
	int n = 0, q = 0;
	cin >> n >> q;
	vector<int> st(n, 0);
	vector<vector<long long>> dp(2, vector<long long>(n + 1, 0));

	for (int l = 0; l < n; l++) cin >> st[l];
	
	for (int l = 1; l <= n; l++) {
		dp[0][l] = max(dp[0][l - 1], dp[1][l - 1] + st[l - 1]);
		dp[1][l] = max(dp[1][l - 1], dp[0][l - 1] - st[l - 1]);
	}

	cout << max(dp[0][n], dp[1][n]) << "\n";
}

int main() {
	ios::sync_with_stdio(false);
	cin.tie(nullptr);

	int t = 0;
	cin >> t;
	for (int l = 0; l < t; l++) solve();

	return 0;
}