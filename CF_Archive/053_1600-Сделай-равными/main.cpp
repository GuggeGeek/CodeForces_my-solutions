// 1633D
#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

vector<int> cost(1001, 1e9);

void zap() {
	cost[1] = 0;
	for (int l = 1; l <= 1000; l++) { // актуальное число
		for (int j = 1; j <= l; j++) { // делитель
			if (l + l / j <= 1000) {
				cost[l + l / j] = min(cost[l + l / j], cost[l] + 1);
			}
		}
	}
}

void solve() {
	int n = 0, k = 0, sumk = 0;
	cin >> n >> k;
	vector<int> b(n, 0), c(n, 0);
	for (int l = 0; l < n; l++) {
		cin >> b[l];
		sumk += cost[b[l]];
	}
	for (int l = 0; l < n; l++) cin >> c[l];

	k = min(k, sumk);

	vector<int> dp(k + 1, 0);

	for (int l = 0; l < n; l++) { // индекс b
		for (int j = k; j >= 0; j--) { // индекс k
			if (j - cost[b[l]] >= 0) dp[j] = max(dp[j], dp[j - cost[b[l]]] + c[l]);
		}
	}

	cout << dp[k] << "\n";
}

int main() {
	ios::sync_with_stdio(false);
	cin.tie(nullptr);

	zap();
	int t = 0;
	cin >> t;
	for (int l = 0; l < t; l++) solve();

	return 0;
}