#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

void solve() {
	int n = 0;
	cin >> n;
	vector<int> st(n + 1, 0);
	for (int l = 1; l <= n; l++) {
		int a = 0;
		cin >> a;
		st[a] = l;
	}

	if (n == 1) {
		cout << 0 << "\n";
		return;
	}
	
	long long ans = st[n] - 1;
	for (int l = n; l >= 2; l--) {
		ans += abs(st[l] - st[l - 1]);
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