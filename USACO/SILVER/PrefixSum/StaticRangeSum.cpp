#include <bits/stdc++.h>
using namespace std;

#define int long long
#define v(i) vector<i>
#define endl '\n'

void fast_io() {
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	#ifndef ONLINE_JUDGE
	(void)freopen("../input.txt","r",stdin);
	#endif
}

void solve() {
	int n,q; cin >> n >> q;
	v(int) pref(n);
	cin >> pref[0];

	for (int i = 1; i < n; ++i) {
		cin >> pref[i];
		pref[i] += pref[i-1];
	}

	while (q--) {
		int l,r; cin >> l >> r;
		if (l == 0) cout << pref[r-1] << endl;
		else {
			cout << pref[r-1] - pref[l-1] << endl;
		}
	}
}

signed main() {
	fast_io();
	solve();
	return 0;
}
