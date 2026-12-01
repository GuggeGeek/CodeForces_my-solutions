#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

const long long mod = 1e9 + 7;

int main() {
	ios::sync_with_stdio(false);
	cin.tie(nullptr);

	int n = 0, k = 0;
	cin >> n >> k;
	vector<vector<long long>> dp(k + 1, vector<long long>(n + 1));

	for (int l = 1; l < 2; l++) {
		for (int j = 1; j <= n; j++) {
			dp[l][j] = 1;
		}
	}

	for (int l = 1; l < k; l++) {
		for (int j = 1; j <= n; j++) {
			if (l + 1 <= k) { // если можно протолкнуть вверх
				int ind = j;
				while (ind <= n) {
					dp[l + 1][ind] = (dp[l + 1][ind] + dp[l][j]) % mod;
					ind += j;
				}
			}
		}
	}

	long long ans = 0;

	for (int l = k; l <= k; l++) {
		for (int j = 1; j <= n; j++) {
			ans = (ans + dp[l][j]) % mod;
		}
	}

	cout << ans;

	return 0;
}