// 1350B
#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

void solve() {
	int n = 0;
	cin >> n;
	vector<long long> st(n + 1, 0), dp(n + 1, 1);
	for (int l = 1; l <= n; l++) cin >> st[l];

	for (int l = 1; l < n; l++) {
		for (int j = l; j + l <= n; j += l) {
			if (st[j + l] > st[l]) dp[j + l] = max(dp[j + l], dp[l] + 1);
		}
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