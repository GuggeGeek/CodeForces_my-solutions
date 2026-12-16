// 1899C
#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

void solve() {
	int n = 0;
	cin >> n;
	vector<int> st(n, 0);
	for (int l = 0; l < n; l++) cin >> st[l];
	vector<int> dp = st;

	int loc_max = st[0];
	for (int l = 1; l < n; l++) {
		if (abs(st[l] % 2) == abs(st[l - 1] % 2)) loc_max = st[l];
		else {
			if (st[l] > loc_max && loc_max < 0) {
				loc_max = st[l];
			}
			else {
				loc_max += st[l];
				dp[l] = loc_max;
			}
		}
	}

	cout << *max_element(dp.begin(), dp.end()) << "\n";
}

int main() {
	ios::sync_with_stdio(false);
	cin.tie(nullptr);

	int t = 0;
	cin >> t;
	for (int l = 0; l < t; l++) solve();

	return 0;
}