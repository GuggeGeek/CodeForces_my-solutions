// 1461B
#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

void solve() {
	int n = 0, m = 0;
	long long ans = 0;
	cin >> n >> m;
	vector<vector<int>>st(n + 1, vector<int>(m + 1));
	vector<vector<pair<int, int>>>ch(n + 1, vector<pair<int, int>>(m + 1, {0 , 0}));
	for (int l = 1; l <= n; l++) {
		int r = 0;
		for (int j = 1; j <= m; j++) {
			ch[l][j].first = r;
			char a;
			cin >> a;
			if (a == '*') {
				st[l][j] = 1;
				r++;
			}
			else r = 0;
		}
	}

	for (int l = 1; l <= n; l++) {
		int r = 0;
		for (int j = m; j > 0; j--) {
			ch[l][j].second = r;
			if (st[l][j] == 1) r++;
			else r = 0;
		}
	}

	for (int l = 1; l <= n; l++) {
		for (int j = 1; j <= m; j++) {
			if (st[l][j] == 1) {
				int ras = 0, dep = 0;
				while (l + dep <= n && st[l + dep][j] == 1 && ch[l + dep][j].first >= ras && ch[l + dep][j].second >= ras) {
					ans++;
					dep++;
					ras++;
				}
			}
		}
	}

	cout << ans << "\n";
}

int main() {
	ios::sync_with_stdio(false);
	cin.tie(nullptr);

	int t = 0;
	cin >> t;
	for (int l = 0; l < t; l++) solve();

	return 0;
}