#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

void solve() {
	int l = 0, a = 0, b = 0;
	cin >> l >> a >> b;
	vector <vector<bool>> st(l, vector<bool>(2, false));

	int act1 = a, act2 = b;
	if (act1 >= l) act1 %= l;
	if (act2 >= l) act2 %= l;
	while (act1 != 0) {
		st[act1][0] = true;
		act1 = (act1 + a) % l;
	}

	while (act2 != 0) {
		st[act2][1] = true;
		act2 = (act2 + b) % l;
	}

	int ans = 0;
	for (int j = 1; j < l; j++) {
		if (st[j][0] == true && st[j][1] == true) ans++;
	}

	cout << ans + 1 << "\n";
}

int main() {
	ios::sync_with_stdio(false);
	cin.tie(nullptr);

	int t = 0;
	cin >> t;
	for (int l = 0; l < t; l++) {
		solve();
	}

	return 0;
}