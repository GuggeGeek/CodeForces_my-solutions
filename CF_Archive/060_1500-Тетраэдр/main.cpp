// 166E
#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

const long long mod = 1e9 + 7;

int main() {
	ios::sync_with_stdio(false);
	cin.tie(nullptr);

	int n = 0;
	cin >> n;
	vector<long long> dp = { 0, 1 };
	for (int l = 1; l <= n; l++) {
		long long all = dp[0] * 3 + dp[1];
		for (int j = 0; j < 2; j++) dp[j] = (all - dp[j]) % mod;
	}

	cout << dp[1];

	return 0;
}