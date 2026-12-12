#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

void solve() {
	int n = 0;
	cin >> n;
	vector<int> st(n, 0), iskl = { 2,5,8,11,14 };
	for (int l = 0; l < n;l++)cin >> st[l];
	sort(st.begin(), st.end());

	for (auto now : st) {
		bool flag = false;
		for (auto bad : iskl) {
			if (now == bad) flag = true;
		}
		if (!flag) {
			cout << now << "\n";
			return;
		}
	}
	cout << -1 << "\n";
}

int main() {
	ios::sync_with_stdio(false);
	cin.tie(nullptr);

	int t = 0; 
	cin >> t;
	for (int l = 0; l < t; l++) solve();

	return 0;
}