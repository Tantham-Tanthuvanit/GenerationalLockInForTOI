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
	int n,h; cin >> n >> h;
	string s,t; cin >> s >> t;

	int i;
	for (i = 0; i < n && h > 0; ++i) {
		if (s[i] == t[i]) h -= 1;
		else h -= 2;
	}

	h <= 0 ? cout << i << endl : cout << -1 << endl;
}

signed main() {
	fast_io();
	solve();
	return 0;
}
