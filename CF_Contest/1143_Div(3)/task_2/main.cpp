#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

void solve() {
	int n = 0, m = 0;
	cin >> n >> m;
	vector<vector<int>> st(n, vector<int>(m));
	for (int l = 0; l < n; l++) {
		for (int j = 0; j < m; j++) {
			char s;
			cin >> s;
			if (s == '#') st[l][j] = 1;
		}
	}

	for (int l = 0; l < n; l++) {
		for (int j = l + 1; j < n; j++) {
			bool fl1 = false, fl2 = false;
			for (int w = 0; w < m; w++) {
				if (st[l][w] == 1 && st[j][w] == 0) fl1 = true;
				if (st[j][w] == 1 && st[l][w] == 0) fl2 = true;
			}
			if (fl1 && fl2) {
				cout << "NO" << "\n";
				return;
			}
		}
	}

	cout << "YES" << "\n";
}

int main() {
	ios::sync_with_stdio(false);
	cin.tie(nullptr);

	int t = 0;
	cin >> t;
	for (int l = 0; l < t; l++) solve();

	return 0;
}