// 1042B
#include <iostream>
#include <vector>
#include <algorithm>
#include <string>
using namespace std;

int main() {
	ios::sync_with_stdio(false);
	cin.tie(nullptr);

	int n = 0, a = 1e9, b = 1e9, c = 1e9, ab = 1e9, ac = 1e9, bc = 1e9, abc = 1e9;
	cin >> n;
	for (int l = 0; l < n; l++) {
		int pr = 0, bit = 0;
		string s;
		cin >> pr >> s;
		for (auto now : s) {
			if (now - 'A' == 0) {
				a = min(a, pr);
				bit = bit | (1 << 0);
			}
			else if (now - 'B' == 0) {
				b = min(b, pr);
				bit = bit | (1 << 1);
			}
			else if (now - 'C' == 0) {
				c = min(c, pr);
				bit = bit | (1 << 2);
			}
		}

		if (bit & (1 << 2) && bit & (1 << 1) && bit & (1 << 0)) abc = min(pr, abc);
		if (bit & (1 << 1) && bit & (1 << 0)) ab = min(pr, ab);
		if (bit & (1 << 2) && bit & (1 << 0)) ac = min(pr, ac);
		if (bit & (1 << 2) && bit & (1 << 1)) bc = min(pr, bc);
	}
	ac = min(ac, a + c);
	ab = min(ab, a + b);
	bc = min(bc, b + c);
	abc = min(abc, a + bc);
	abc = min(abc, ab + c);
	abc = min(abc, ac + b);
	abc = min(abc, a + b + c);
	if (abc >= 1e9) cout << -1;
	else cout << abc;

	return 0;
}