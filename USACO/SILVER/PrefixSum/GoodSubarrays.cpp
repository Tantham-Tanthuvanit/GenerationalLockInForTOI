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
	v(int) pref(n+1);
	string s; cin >> s;
	pref[0] = 0;
	for (int i = 1; i <= n; ++i) {
		pref[i] = pref[i-1] + (s[i-1] - '0');
	}

	int ans = 0;

	for (int l = 1; l <= n; ++l) {
		// try changing to r >= l
		for (int r = n; r >= l; r--) {
			if (pref[r] - pref[l-1] == r - l + 1) {
				// cout << pref[r] - pref[l-1] << ' ' << l << ' ' << r << endl;
				ans++;
			}
		}
	}

	cout << ans << endl;

}

signed main() {
	fast_io();
	int t; cin >> t;
	while (t--)
		solve();
	return 0;
}
