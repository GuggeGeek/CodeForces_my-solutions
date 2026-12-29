// 1108D
#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

void solve() {
	int n = 0;
	cin >> n;
	vector<int> st(n + 1, 0);
	vector<vector<int>> dp(n + 1, vector<int>(3, 0)); // R = 0. G = 1. B = 2.
	for (int l = 1; l <= n; l++) {
		char a;
		cin >> a;
		if (a == 'R') st[l] = 0;
		else if (a == 'G') st[l] = 1;
		else st[l] = 2;
	}
	
	vector<int> mini(n + 1);
	for (int l = 1; l <= n; l++) {
		int act = st[l];
		if (act == 0) dp[l][0] = min(dp[l - 1][1], dp[l - 1][2]);
		else dp[l][0] = min(dp[l - 1][1] + 1, dp[l - 1][2] + 1);
		if (act == 1) dp[l][1] = min(dp[l - 1][0], dp[l - 1][2]);
		else dp[l][1] = min(dp[l - 1][0] + 1, dp[l - 1][2] + 1);
		if (act == 2) dp[l][2] = min(dp[l - 1][0], dp[l - 1][1]);
		else dp[l][2] = min(dp[l - 1][0] + 1, dp[l - 1][1] + 1);
		mini[l] = min(dp[l][0], min(dp[l][1], dp[l][2]));
	}

	cout << mini[n] << "\n";

	for (int l = 1; l <= n; l++) {
		if (mini[l] > mini[l - 1]) {
			if (st[l - 1] == 0) {
				if (l + 1 <= n) {
					if (st[l + 1] == 0) cout << "G";
					else if (st[l + 1] == 1) cout << "B";
					else cout << "G";
				}
				else cout << "G";
			}
			else if (st[l - 1] == 1) {
				if (l + 1 <= n) {
					if (st[l + 1] == 0) cout << "B";
					else if (st[l + 1] == 1) cout << "B";
					else cout << "R";
				}
				else cout << "R";
			}
			else if (st[l - 1] == 2) {
				if (l + 1 <= n) {
					if (st[l + 1] == 0) cout << "G";
					else if (st[l + 1] == 1) cout << "R";
					else cout << "R";
				}
				else cout << "R";
			}
		}
		else {
			if (st[l] == 0) cout << "R";
			else if (st[l] == 1) cout << "G";
			else cout << "B";
		}
	}
}

int main() {
	ios::sync_with_stdio(false);
	cin.tie(nullptr);

	solve();

	return 0;
}