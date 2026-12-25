#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

void solve() {
	int a, d, l, r, k, ch = 0;
	cin >> a >> d >> l >> r >> k;
	while (ch < k) {
		if (a <= r && a >= l) a = r + 1;
		ch++;
		a += d;
	}

	cout << a - d << "\n";
}

int main() {
	ios::sync_with_stdio(false);
	cin.tie(nullptr);

	int t = 0;
	cin >> t;
	for (int l = 0; l < t; l++) solve();

	return 0;
}