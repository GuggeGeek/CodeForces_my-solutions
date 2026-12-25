#include <iostream>
#include <vector>
#include <algorithm>
#include <map>
#include <set>
using namespace std;

void solve() {
    int n = 0;
    long long ans = 0;
    cin >> n;

    map<pair<int, long long>, int> m;
    set<pair<int, long long>> st;

    for (int l = 0; l < n; l++) {
        long long a;
        cin >> a;
        int step = 0;
        while (a % 2 == 0) {
            step++;
            a /= 2;
        }

        st.insert({ step, a });
        m[{step, a}]++;
    }

    for (auto now : st) {
        if (m[now] <= 1) continue;

        int cnt = m[now] - 1;
        long long r = now.second + 1;
        int step = now.first;

        while (r % 2 == 0) {
            step++;
            r /= 2;
        }

        m[{step, r}] += cnt;
        st.insert({ step, r });
        ans += cnt;
        m[now] = 1;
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