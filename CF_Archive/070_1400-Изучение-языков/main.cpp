// 277A
#include <iostream>
#include <vector>
#include <algorithm>
#include <set>
using namespace std;

long long ans = 0;
int n = 0, m = 0; // люди / языки
vector<bool> vis(106, false);
vector<set<int>> cnm(106);

void dfs(int from, int to) {
	vis[to] = true;
	for (auto now : cnm[to]) {
		if (vis[now]) continue;
		dfs(to, now);
	}
}

int main() {
	ios::sync_with_stdio(false);
	cin.tie(nullptr);

	cin >> n >> m;
	for (int l = 0; l < n; l++) {
		int k = 0;
		cin >> k;

		if (k == 0) ans++;
		else {
			vector<int> vr(k);

			for (int j = 0; j < k;j++) cin >> vr[j];

			for (int j = 0; j < k; j++) {
				for (int r = j; r < k; r++) {
					cnm[vr[j]].insert(vr[r]);
					cnm[vr[r]].insert(vr[j]);
				}
			}
		}
	}

	int g = 1;
	while (g <= m && cnm[g].empty()) g++;

	dfs(0, g);
	for (int l = 1; l <= m; l++) {
		if (!vis[l] && !cnm[l].empty()) {
			ans++;
			cnm[g].insert(l);
			cnm[l].insert(g);
			dfs(g, l);
		}
	}

	cout << ans << "\n";

	return 0;
}