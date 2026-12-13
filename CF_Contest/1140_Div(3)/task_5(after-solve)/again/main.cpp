#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

void solve() {
	int n = 0, maxx = 0, maxy = 0;
	cin >> n;
	vector<pair<int, int>> st(n);
	for (int l = 0; l < n; l++) {
		int x = 0, y = 0;
		cin >> x >> y;
		maxx = max(x, maxx);
		maxy = max(maxy, y);
		st[l] = { x,y };
	}

	vector<vector<int>> dp(maxx + 1, vector<int>(maxy + 1, 0));

	for (auto [x, y] : st) {
		dp[x][y]++;
	}

	for (int l = 1; l <= maxy; l++) {
		for (int j = 1; j <= maxx; j++) {
			dp[j][l] += max(dp[j - 1][l], dp[j][l - 1]);
		}
	}

	cout << dp[maxx][maxy] << "\n";
}

int main() {
	ios::sync_with_stdio(false);
	cin.tie(nullptr);

	int t = 0;
	cin >> t;
	for (int l = 0; l < t;l++) {
		solve();
	}

	return 0;
}