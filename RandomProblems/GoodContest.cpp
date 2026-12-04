#include <bits/stdc++.h>
using namespace std;

#define endl '\n'
#define int long long

void fast_io() {
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	#ifndef ONLINE_JUDGE
	(void)freopen("input.txt","r",stdin);
	#endif
}

void solve() {
	int n,a,b,c;
	cin >> n >> a >> b >> c;
	cout << n - min({a,b,c}) << endl;
}

signed main() {
	fast_io();
	int t; cin >> t;
	while (t--)
		solve();

	return 0;
}
