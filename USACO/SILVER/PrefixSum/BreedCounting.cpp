#include <bits/stdc++.h>
using namespace std;

#define int long long
#define v(i) vector<i>
#define endl '\n'

void fast_io() {
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	(void)freopen("bcount.in","r",stdin);
	(void)freopen("bcount.out","w",stdout);
}

void solve() {
	int n,q; cin >> n >> q;
	v(v(int)) pref(n+1,{0,0,0});

	for (int i = 1; i <= n; ++i) {
		int x; cin >> x;
		pref[i] = pref[i-1];
		pref[i][x-1] += 1;
	}

	while (q--) {
		int l,r; cin >> l >> r;
		for (int i = 0; i < 3; ++i) {
			cout << pref[r][i] - pref[l-1][i] << ' ';
		}
		cout << endl;
	}
}

signed main() {
	fast_io();
	solve();
	return 0;
}
