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
	v(int) num(n);
	v(int) pref(n+1);
	v(int) suf(n+1);

	for (int i = 0; i < n; ++i) cin >> num[i];

	pref[0] = 0;
	suf[n] = 0;

	for (int i = 0; i < n; ++i) {
		pref[i+1] = gcd(pref[i],num[i]);
	}

	for (int i = n-1; i >= 0; --i) {
		suf[i] = gcd(suf[i+1], num[i]);
	}

	int mx = 0;
	for (int i = 0; i < n; ++i) {
		mx = max(gcd(pref[i],suf[i+1]),mx);
	}

	cout << mx << endl;
}

signed main() {
	fast_io();
	solve();
	return 0;
}
