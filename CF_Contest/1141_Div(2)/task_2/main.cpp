// 2297B
#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

void solve() {
    long long a = 0, b = 0, ch = 0;
    cin >> a >> b;

    vector<pair<long long, int>> ma, mb;

    for (int l = 2; l < 32000; l++) {
        if (a % l == 0) {
            ma.push_back({ l, 0 });
            while (a % l == 0) {
                ma[ch].second++;
                a /= l;
            }
            ch++;
        }
    }
    if (a != 1) ma.push_back({ a, 1 });

    ch = 0;

    for (int l = 2; l < 32000; l++) {
        if (b % l == 0) {
            mb.push_back({ l, 0 });
            while (b % l == 0) {
                mb[ch].second++;
                b /= l;
            }
            ch++;
        }
    }
    if (b != 1) mb.push_back({ b, 1 });

    int it1 = 0, it2 = 0;
    int s1 = ma.size(), s2 = mb.size();
    vector<long long> cand;

    while (it1 < s1 || it2 < s2) {
        if (it2 == s2 ||
            (it1 < s1 && ma[it1].first < mb[it2].first)) {
            cand.push_back(ma[it1].first);
            it1++;
        }
        else if (it1 == s1 || ma[it1].first > mb[it2].first) {
            cand.push_back(mb[it2].first);
            it2++;
        }
        else {
            if (ma[it1].second != mb[it2].second) {
                int maxi = min(ma[it1].second, mb[it2].second) + 1;
                long long pot = 1;

                for (int l = 0; l < maxi; l++) {
                    pot *= ma[it1].first;
                }
                cand.push_back(pot);
            }

            it1++;
            it2++;
        }
    }

    if (cand.empty()) cout << -1 << "\n";
    else cout << *min_element(cand.begin(), cand.end()) << "\n";
}

int main() {
	ios::sync_with_stdio(false);
	cin.tie(nullptr);

	int t = 0;
	cin >> t;
	for (int l = 0; l < t; l++) solve();

	return 0;
}