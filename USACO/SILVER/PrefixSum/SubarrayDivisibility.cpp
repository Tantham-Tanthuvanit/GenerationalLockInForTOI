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
	v(int) a(n);
	for (int i = 0; i < n; ++i) {
		cin >> a[i];
	}

	v(int) freq(n,0);
	freq[0] = 1;

	int sum = 0;
	int ans = 0;

	for (int i = 0; i < n; ++i) {
		sum += a[i];

		int rem = (sum % n + n) % n;

		ans += freq[rem];
		freq[rem]++;
	}
	
	cout << ans << endl;
}

signed main() {
	fast_io();
	solve();
	return 0;
}
