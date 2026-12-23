// 1842C
#include <iostream>
#include <vector>
#include <algorithm>
#include <map>
using namespace std;

void solve() {
	int n = 0;
	cin >> n;
	vector<int>st(n + 1, 0);
	for (int l = 1; l <= n;l++) cin >> st[l];

	map <int, int> m;
	vector<int> dp(n + 1, 0);

	for (int l = 1; l <= n;l++) {
		dp[l] = dp[l - 1];
		if (m.contains(st[l])) {
			int j = m[st[l]]; // index

			dp[l] = max(dp[l], dp[j - 1] + (l - j + 1));

			if (dp[l - 1] - l > dp[j - 1] - j) {
				m[st[l]] = l;
			}
		}
		else m[st[l]] = l;
	}

	cout << *max_element(dp.begin(),dp.end()) << "\n";
}

int main() {
	ios::sync_with_stdio(false);
	cin.tie(nullptr);

	int t = 0;
	cin >> t;
	for (int l = 0; l < t;l++) solve();

	return 0;
}