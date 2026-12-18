#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

void solve() {
	int n = 0, x = 0;
	cin >> n >> x;
	vector<int> st1(n + 2, 0); st1[0] = x;
	for (int l = 1; l <= n; l++) cin >> st1[l];
	vector<int> st2 = st1; st2[n + 1] = x; st2[0] = 0;

	int ans1 = st1[0], ans2 = 0;
	int loc1 = st1[0], loc2 = st2[1];
	for (int l = 1; l <= n; l++) {
		loc1 = max(st1[l], loc1);
		ans1 += loc1;
		st1[l] = st1[l - 1] + loc1;
	}
	for (int l = 1; l <= n + 1; l++) {
		loc2 = max(st2[l], loc2);
		ans2 += loc2;
		st2[l] = st2[l - 1] + loc2;
	}

	for (int i = 1; i <= n; i++) {
		int v1 = st1[i];
		int v2 = st2[i] + max(x, st2[i] - st2[i - 1]);

		cout << max(v1, v2) << " ";
	}
	
	cout << "\n";
}

int main() {
	ios::sync_with_stdio(false);
	cin.tie(nullptr);

	int t = 0;
	cin >> t;
	for (int l = 0; l < t; l++) solve();

	return 0;
}