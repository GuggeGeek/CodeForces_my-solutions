// 1472C
#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

void solve() {
	int n = 0;
	cin >> n;
	vector<long long> st(n + 1, 0);

	for (int l = 1; l <= n; l++) cin >> st[l];
	vector<long long> dp = st;

	for (int l = 1; l < n; l++) {
		if (l + st[l] <= n) dp[l + st[l]] = max(dp[l] + st[l + st[l]], dp[l + st[l]]);
	}

	cout << *max_element(dp.begin(), dp.end()) << "\n";
}

int main() {
	ios::sync_with_stdio(false);
	cin.tie(nullptr);

	int t = 0;
	cin >> t;
	for (int l = 0; l < t;l++) solve();

	return 0;
}