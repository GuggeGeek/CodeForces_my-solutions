// 2292D
#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

void solve() {
	int n = 0;
	cin >> n;
	vector<long long> st(n, 0);
	for (int l = 0; l < n; l++) cin >> st[l];
	for (int l = 0; l < n; l++) {
		long long b = 0;
		cin >> b;
		st[l] = st[l] - b;
	}

	vector<vector<long long>> dp(2, vector<long long>(n + 1, 0));
	for (int l = n - 1; l >= 0; l--) {
		dp[0][l] = max(st[l] + dp[0][l + 1], dp[1][l + 1]);
		dp[1][l] = min(-st[l] + dp[1][l + 1], dp[0][l + 1]);
	}
	if(dp[0][0] > 0) cout << "Sunny" << "\n ";
	else if(dp[0][0] == 0) cout << "Draw" << "\n ";
	else cout << "Aubrey" << "\n ";
}

int main() {
	ios::sync_with_stdio(false);
	cin.tie(nullptr);

	int t = 0; 
	cin >> t;
	for (int l = 0; l < t; l++) solve();

	return 0;
}