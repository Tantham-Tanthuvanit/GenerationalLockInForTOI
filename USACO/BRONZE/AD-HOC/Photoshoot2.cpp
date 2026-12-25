#include <bits/stdc++.h>
using namespace std;

#define v(i) vector<i>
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
	int n; cin >> n;
	v(int) a(n),b(n);
	map<int,int> mp;

	for (int i = 0; i < n; ++i) cin >> a[i];
	for (int i = 0; i < n; ++i) cin >> b[i];

	for (int i = 0; i < n; ++i) {
		mp[b[i]] = i;
	}

	int ans = 0;

	for (int i = n-1; i >= 0; i--) {
		while (a[i] != b[i]) {
			//cout << a[i] << ' ' << b[i] << ' ' << i << endl;
			int x = a[i];
			a.erase(a.begin() + i);
			a.insert(a.begin() + mp[x],x);
			ans++;
		}
	}

	cout << ans << endl;
}

signed main() {
	fast_io();
	solve();
	return 0;
}
