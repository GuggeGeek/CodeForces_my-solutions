// 1613C
#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

bool chek(vector<long long> &st, long long mid, long long hp) {
	long long ans = 0;
	for (int l = 1; l < st.size(); l++) {
		if (st[l] - st[l - 1] < mid) ans += st[l] - st[l - 1]; // // яд залезает на другой удар
		else ans += mid;
	}
	ans += mid;
	if (ans >= hp) return true;
	else return false;
}

void solve() {
	int n = 0;
	long long h = 0;
	cin >> n >> h;
	vector <long long> st(n, 0);
	for (int l = 0; l < n; l++) {
		cin >> st[l];
	}

	long long l = 1, r = 1e18;
	while (l < r) {
		long long mid = l + (r - l) / 2;
		if (chek(st, mid, h)) {
			r = mid;
		}
		else {
			l = mid + 1;
		}
	}
	cout << r << "\n";
}

int main() {
	ios::sync_with_stdio(false);
	cin.tie(nullptr);

	int t = 0;
	cin >> t;
	for (int l = 0; l < t; l++) solve();

	return 0;
}