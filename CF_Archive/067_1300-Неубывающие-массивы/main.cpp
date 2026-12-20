// 2144C
#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

const long long mod = 998244353;

void solve() {
	int n = 0;
	cin >> n;
	vector<int> st1(n, 0), st2(n, 0);
	for (int l = 0; l < n; l++) cin >> st1[l];
	for (int l = 0; l < n; l++) cin >> st2[l];

	vector<long long> dp(n, 0); dp[n - 1] = 2;
	if (n < 2) dp[0] = 2;
	else {
		for (int l = n - 2; l >= 0; l--) {
			bool flag1 = false, flag2 = false;
			if (st1[l] <= st1[l + 1] && st2[l] <= st2[l + 1]) flag1 = true;
			if (st1[l] <= st2[l + 1] && st2[l] <= st1[l + 1]) flag2 = true;

			if (!flag1 && !flag2) {
				cout << 0 << "\n";
				return;
			}
			else if (flag1 && flag2) dp[l] = (dp[l + 1] * 2) % mod;
			else dp[l] = dp[l + 1];
		}
	}
	cout << dp[0] << "\n";
}

int main() {
	ios::sync_with_stdio(false);
	cin.tie(nullptr);

	int t = 0;
	cin >> t;
	for (int l = 0; l < t; l++) solve();

	return 0;
}