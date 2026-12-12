#include <iostream>
#include <vector>
#include <algorithm>
#include <string>
using namespace std;

void solve() {
	int n = 0;
	long long x = 0;
	cin >> n >> x;
	vector<long long> st(n, 0);
	for (int l = 0; l < n; l++) cin >> st[l];

	string s;
	s += "-";
	for (int l = 1; l < n; l++) {
		if (st[l] >= st[l - 1]) s += "-";
		else {
			long long var1 = st[l] + x;
			long long var2 = st[l] * x;

			if (var1 >= st[l - 1]) {
				if (var2 >= st[l - 1]) {
					if (var1 <= var2) {
						st[l] = var1;
						s += "+";
					}
					else {
						st[l] = var2;
						s += "*";
					}
				}
				else {
					st[l] = var1;
					s += "+";
				}
			}
			else if (var2 >= st[l - 1]) {
				if (var1 >= st[l - 1]) {
					if (var1 <= var2) {
						st[l] = var1;
						s += "+";
					}
					else {
						st[l] = var2;
						s += "*";
					}
				}
				else {
					st[l] = var2;
					s += "*";
				}
			}
			else {
				cout << "-1" << "\n";
				return;
			}
		}
	}
	cout << s << "\n";
}

int main() {
	ios::sync_with_stdio(false);
	cin.tie(nullptr);

	int t = 0;
	cin >> t;
	for (int l = 0; l < t; l++) solve();

	return 0;
}