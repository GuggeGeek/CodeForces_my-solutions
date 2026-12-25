#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

void solve() {
	int n = 0, ans = 1;
	cin >> n;
	vector<long long> st(n, 0);
	cin >> st[0];
	bool fl1 = false;
	for (int l = 1; l < n; l++) {
		cin >> st[l];
		if (abs(st[l] - st[l - 1]) > 1) fl1 = true;
	}
	if (fl1) cout << -1 << "\n";
	else {
		bool up = false, down = false;
		for (int l = 0; l < n - 1; l++) {
			if (st[l] == st[l + 1]) {
				ans++;
				up = false;
				down = false;
			}
			else if (st[l] + 1 == st[l + 1]) up = true;
			else if (up) {
				ans++;
				up = false;
				down = false;
			}
		}
		cout << ans << "\n";
	}

	return;
}

int main() {
	ios::sync_with_stdio(false);
	cin.tie(nullptr);

	int t = 0;
	cin >> t;
	for (int l = 0; l < t; l++) solve();

	return 0;
}