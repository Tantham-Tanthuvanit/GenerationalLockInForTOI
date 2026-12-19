#include <bits/stdc++.h>
using namespace std;

#define endl '\n'
#define v(i) vector<i>
#define int long long

void fast_io() {
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	#ifndef ONLINE_JUDGE
	(void)freopen("input.txt","r",stdin);
	#endif
}

void solve() {
	int n,q;
	cin >> n >> q;
	v(int) lmp(n);
	
	int sm = 0;

	for (int i = 0; i < n; ++i) {
		cin >> lmp[i];
		lmp[i] += sm;
		sm = lmp[i];
	}

	for (int i = 0; i < q; ++i) {
		int l,r; cin >> l >> r;
		if (l == 1) cout << lmp[r-1] << endl;
		else cout << lmp[r-1] - lmp[l-2] << endl;
	}

}

signed main() {
	fast_io();
	solve();
	return 0;
}
