// 166E
#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

const long long mod = 1e9 + 7;

int main() {
	ios::sync_with_stdio(false);
	cin.tie(nullptr);

	int n = 0;
	cin >> n;

	long long d = 1, an = 0;
	for (int l = 1; l <= n; l++) {
		long long potd = (an * 3) % mod;
		long long potan = (d + an * 2) % mod;
		an = potan;
		d = potd;
 	}

	cout << d;

	return 0;
}