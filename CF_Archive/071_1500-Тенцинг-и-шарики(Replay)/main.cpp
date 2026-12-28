// 1842C
#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

void solve() {
	int n = 0;
	cin >> n;
	vector<int> st(n + 1, 0), dp(n + 1, 0);
	vector<pair<int, int>> col(200001, { -1e9,0 });
	for (int l = 1; l <= n; l++) {
		cin >> st[l];
	}

	for (int l = 1; l <= n; l++) {
		auto [maxi, ind] = col[st[l]];

		dp[l] = dp[l - 1];

		int loc_maxi = dp[l - 1] - l;
		if (loc_maxi > maxi) col[st[l]] = { loc_maxi,l };

		if(ind!= 0) dp[l] = max(dp[l - 1], dp[ind - 1] + (l - ind + 1));
	}

	cout << *max_element(dp.begin(), dp.end()) << "\n";
}

int main() {
	ios::sync_with_stdio(false);
	cin.tie(nullptr);

	int t = 0;
	cin >> t;
	for (int l = 0; l < t; l++) solve();

	return 0;
}