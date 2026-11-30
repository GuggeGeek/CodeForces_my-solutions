// 1245C
#include <iostream>
#include <vector>
#include <algorithm>
#include <string>

using namespace std;

const long long mod = 1e9 + 7;

int main() {
	ios::sync_with_stdio(false);
	cin.tie(nullptr);

	string s;
	int ch = 0;
	cin >> s;
	for (char c : s) {
		if (c == 'w' || c == 'm') {
			cout << 0;
			return 0;
		}
	}

	int n = s.size();
	vector<long long> dp(n + 1, 0); dp[0] = 1; dp[1] = 1;

	for (int l = 2; l <= n; l++) {
		dp[l] = dp[l - 1];
		if (s[l - 1] == s[l - 2] && (s[l - 1] == 'u' || s[l - 1] == 'n')) {
			dp[l] = (dp[l] + dp[l - 2]) % mod;
		}
	}

	cout << dp[n];

	return 0;
}