#include <iostream>
#include <vector>
#include <algorithm>
#include <string>
using namespace std;

int main() {
	ios::sync_with_stdio(false);
	cin.tie(nullptr);

	string s;
	cin >> s;
	int n = s.size();
	bool fi = false, se = false;
	vector<int> pref(n, 0);
	for (int l = 1; l < n; l++) {
		pref[l] = pref[l - 1] + (s[l - 1] == 'v' && s[l] == 'v');
	}

	long long ans = 0;
	for (int l = 0; l < n; l++) {
		if(s[l] == 'o') ans += 1LL * pref[l] * (pref[n - 1] - pref[l]);
	}

	cout << ans;

	return 0;
}