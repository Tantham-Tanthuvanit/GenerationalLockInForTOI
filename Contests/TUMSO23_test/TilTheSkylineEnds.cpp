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
	v(int) vec(n);
	
	for (int i = 0; i < n; ++i) cin >> vec[i];

	int mx = vec[0];

	int ans = 1;

	for (int i = 0; i < n; ++i) {
		if (vec[i] > mx) {
			ans++;
			mx = vec[i];
		}
	}

	cout << ans << endl;
}

signed main() {
	fast_io();
	solve();
	return 0;
}
