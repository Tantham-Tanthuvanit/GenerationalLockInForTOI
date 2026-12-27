#include <bits/stdc++.h>
using namespace std;

#define v(i) vector<i>
#define endl '\n'
#define int long long

void fast_io() {
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	#ifndef ONLINE_JUDGE
	(void)freopen("../input.txt","r",stdin);
	#endif
}

void solve() {
	int l,r; cin >> l >> r;
	if (l == r) cout << 0;
	else if (l > 0) cout << abs(r - l);
	else if (r < 0) cout << abs(l - r);
	else if (l == 0 || r == 0) cout << abs(l+r)-1;
	else if (abs(l) == abs(r)) cout << 0;
	else {
		cout << max(abs(l),abs(r)) - min(abs(l),abs(r)) - 1;
	}

	cout << endl;
	return;
}

signed main() {
	fast_io();
	int t; cin >> t;
	while (t--) solve();
	return 0;
}
