#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

void solve() {
	int n = 0, k = 0;
	long long p = 0;
	cin >> n >> k >> p;

	vector<long long> st(n, 0);
	for (int l = 0; l < n; l++) cin >> st[l];

	sort(st.begin(), st.end());

	long long ans = 0;
	int ind = -1;
	for (int l = 0; l + k - 1 < n; l = l + k) {
		long long sum = 0;
		for (int j = l; j <= l + k - 1; j++) {
			sum += st[j];
		}
		if (sum < p) {
			ind = l + k - 1;
			ans += p;
		}
		else break;
	}

	for (int l = ind + 1; l < n; l++) {
		ans += st[l];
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