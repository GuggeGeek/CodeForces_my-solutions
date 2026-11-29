// 189A
#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int main() {
	ios::sync_with_stdio(false);
	cin.tie(nullptr);

	int n = 0;
	cin >> n;	
	vector<int> st(3, 0);
	vector<int> dp(n + 1, -1); dp[0] = 0;

	for (int l = 0; l < 3; l++) cin >> st[l];

	for (int l = 1; l <= n; l++) {
		for (auto now : st) {
			if (now <= l) {
				if (dp[l - now] >= 0) dp[l] = max(dp[l - now] + 1, dp[l]);
			}
		}
	}

	cout << dp[n];

	return 0;
}