#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

void solve() {
	int n = 0;
	cin >> n;
	vector<pair<int, int>> st(n);

	int maxx = 0, maxy = 0;
	for (int l = 0; l < n; l++) {
		int x, y;
		cin >> x >> y;
		maxx = max(maxx, x);
		maxy = max(maxy, y);
		st[l] = { x, y };
	}
	vector<vector<int>> dp(maxx + 1, vector<int>(maxy + 1, 0));
	for (auto [x, y] : st) {
		dp[x][y]++;
	}

	for (int y = 1; y <= maxy; y++) {
		for (int x = 1; x <= maxx; x++) {
			dp[x][y] = dp[x][y] + max(dp[x - 1][y], dp[x][y - 1]);
		}
	}

	cout << dp[maxx][maxy] << "\n";
}

int main() {
	ios::sync_with_stdio(false);
	cin.tie(nullptr);

	int t = 0; 
	cin >> t;
	for (int l = 0; l < t; l++) solve();

	return 0;
}