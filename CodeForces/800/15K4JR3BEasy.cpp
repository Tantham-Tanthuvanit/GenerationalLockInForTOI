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
	int n; cin >> n;
	int i = n/2;
	cout << (n-i) * i << endl;
}

signed main() {
	fast_io();
	int t; cin >> t;
	while (t--) solve();
	return 0;
}
