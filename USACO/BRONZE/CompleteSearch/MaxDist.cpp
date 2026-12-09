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
	v(int) x(n);
	v(int) y(n);

	for (int i = 0; i < n; ++i) cin >> x[i];
	for (int i = 0; i < n; ++i) cin >> y[i];

	int ans = 0;
	for (int i = 0; i < n-1; ++i) {
		for (int v = i+1; v < n; ++v)
			ans = max(ans,
						(x[i] - x[v]) * (x[i] - x[v])
						+
						(y[i] - y[v]) * (y[i] - y[v])
						);	
	}

	cout << ans << endl;
}

signed main() {
	fast_io();
	solve();
	return 0;
}
