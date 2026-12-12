#include <iostream>
#include <vector>
#include <algorithm>
#include <string>
#include <map>
using namespace std;

void solve() {
	int n = 0;
	string s;
	cin >> n >> s;

	long long ans = 0;
	int l = 0, r = 0, u = 0, d = 0; 
	for (int j = 0; j < n; j++) {
		if (s[j] == 'L') {
			u = 0; d = 0;
			if (j == 0) r++;
			else if (s[j - 1] == 'L') r++;
			else {
				ans += l;
				r = l + 1;
				l = 0;
			}
		}
		else if (s[j] == 'R') {
			u = 0; d = 0;
			if (j == 0) l++;
			else if (s[j - 1] == 'R') l++;
			else {
				ans += r;
				l = r + 1;
				r = 0;
			}
		}
		else if (s[j] == 'U') {
			l = 0; r = 0;
			if (j == 0) d++;
			else if (s[j - 1] == 'U') d++;
			else {
				ans += u;
				d = u + 1;
				u = 0;
			}
		} 
		else {  // D
			l = 0; r = 0;
			if (j == 0) u++;
			else if (s[j - 1] == 'D') u++;
			else {
				ans += d;
				u = d + 1;
				d = 0;
			}
		}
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