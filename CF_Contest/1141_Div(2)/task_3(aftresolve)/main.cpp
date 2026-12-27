// 2297C
#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

void solve() {
	long long mex = 0;
	cin >> mex;
	long long n = mex - 1;
	if (mex == 1) cout << 1 << "\n";
	else if (n % 4 == 0) cout << 2 << "\n";
	else if (n % 4 == 3) cout << 1 << "\n";
	else if (n % 4 == 1) cout << 2 << "\n";
	else cout << 0 << "\n";
}

int main() {
	ios::sync_with_stdio(false);
	cin.tie(nullptr);

	int t = 0;
	cin >> t;
	for (int l = 0; l < t; l++) solve();

	return 0;
}