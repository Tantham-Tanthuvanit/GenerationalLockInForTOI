#include <bits/stdc++.h>
using namespace std;

#define int long long
#define endl '\n'

void fast_io() {
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	#ifndef ONLINE_JUDGE
	(void)freopen("input.txt","r",stdin);
	#endif
}

void solve() {
	int a,b,c;
	cin >> a >> b >> c;
	//cout << max(abs((a+c) - b), a - b) << endl;
	cout << max(abs(a - b),abs((a+c) - b)) << endl;
}

signed main() {
	fast_io();
	int t; cin >> t;
	while (t--)
		solve();
	return 0;
}
