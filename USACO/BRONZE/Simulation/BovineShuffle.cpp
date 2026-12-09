#include <bits/stdc++.h>
using namespace std;

#define endl '\n'
#define v(i) vector<i>

void fast_io() {
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	#ifndef ONLINE_JUDGE
	(void)freopen("input.txt","r",stdin);
	#endif
}

void solve() {
	int n; cin >> n;
	v(int) a(n);
	v(int) id(n);

	for (int i = 0; i < n; ++i) cin >> a[i];
	for (int v = 0; v < n; ++v) cin >> id[v];

	v(int) ans = id;
	for (int i = 0; i < 3; ++i) {
		v(int) prev = ans;

		for (int i = 0; i < n; ++i) {
			ans[i] = prev[a[i] - 1];
		}
	}

	for (int i = 0; i < n; ++i) {
		cout << ans[i] << endl;
	}
}

int main() {
	fast_io();
	solve();
	return 0;
}
