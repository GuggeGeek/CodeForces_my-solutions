// 1922D
#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

void solve() {
	int n, m, k;
	cin >> n >> m >> k; // m - прыжок | k - кол-во метрв не замёрзнув 
	vector<int> dp(n + 2, 0); dp[0] = 1;
	for (int l = 1; l <= n; l++) {
		char h;
		cin >> h;
		if (h == 'C') dp[l] = 3;
		else if (h == 'W') dp[l] = 2;
	}

	for (int l = 0; l <= n; l++) {
		if (dp[l] == 1) { // прыгаем
			for (int j = l + 1; j <= l + m && j <= n + 1; j++) {
				if(j == n + 1) {
					cout << "YES" << "\n";
					return;
				}
				if (dp[j] == 0) dp[j] = 1;
				else if (dp[j] == 2) dp[j] = 22;
			}
		}
		else if (dp[l] == 22) {
			if (l == n && k > 0) {
				cout << "YES" << "\n";
				return;
			}
			if (dp[l + 1] == 2 && k > 0) {
				dp[l + 1] = 22;
				k--;
			}
			else if (dp[l + 1] == 0 && k > 0) {
				dp[l + 1] = 1;
				k--;
			}
		}
	}
	cout << "NO" << "\n";
}

int main() {
	ios::sync_with_stdio(false);
	cin.tie(nullptr);

	int t = 0;
	cin >> t;
	for (int l = 0; l < t; l++) solve();

	return 0;
}