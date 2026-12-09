#include <bits/stdc++.h>
using namespace std;

#define endl '\n'
#define v(i) vector<i>

void fast_io() {
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
}

void solve() {
	int n; cin >> n;
	v(int) flowers(n);

	for (int i = 0; i < n; ++i) cin >> flowers[i];

	int ans = 0;
	for (int i = 0; i <= n-1; ++i) {
		for (int v = i; v <= n-1; ++v) {
			int sm = 0;
			for (int j = i; j <= v; ++j) {
				sm += flowers[j];
			}
			int count = v - i + 1;
			if (sm % count == 0) {
				int avg = sm / count;
				for (int j = i; j <= v; ++j) {
					if (flowers[j] == avg) {
						ans++;
						break;
					}
				}
			}
		}
	}

	cout << ans << endl;
}

int main() {
	fast_io();
	solve();
	return 0;
}
