#include <iostream>
#include <vector>
#include <algorithm>
#include <string>
using namespace std;

void solve() {
	int n = 0;
	string s;
	cin >> n >> s;
	if (n % 2 == 1) cout << "NO" << "\n";
	else {
		bool t = false;
		if (s[0] == '0') t = true;
		for (auto now : s) {
			if ((now == '1' && t) || (now == '0' && !t)) {
				cout << "YES" << "\n";
				return;
			}
			if (t == false) t = true;
			else t = false;
		}
		cout << "NO" << "\n";
	}
}

int main() {
	ios::sync_with_stdio(false);
	cin.tie(nullptr);

	int t = 0;
	cin >> t;
	for (int l = 0; l < t; l++) solve();

	return 0;
}