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
	int n; cin >> n;
	
	int mn = 0;
	int sm = 0;
	int ans = LLONG_MIN;

	for (int i = 0; i < n; ++i) {
		int x; cin >> x;
		sm += x;
		ans = max(sm - mn, ans);
		mn = min(mn,sm);
	}

	cout << ans << endl;
}

signed main() {
	fast_io();
	solve();
	return 0;
}
