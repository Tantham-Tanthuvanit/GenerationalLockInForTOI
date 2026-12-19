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
	int n; cin >> n;
	int ans = 0;
	int sm = 0;

	for (int i = 0; i < n; ++i) {
		int x; cin >> x;
		sm += x;
		ans = min(ans, sm);
	}

	(ans < 0) ? cout << abs(ans) << endl : cout << 0 << endl;
}

signed main() {
	fast_io();
	solve();
	return 0;
}
