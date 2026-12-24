#include <bits/stdc++.h>
using namespace std;

#define endl '\n'
#define int long long
#define v(i) vector<i>

void fast_io() {
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
//	#ifndef ONLINE_JUDGE
//	(void)freopen("input.txt","r",stdin);
//	#endif
}

void solve() {
	int	n,k;
	cin >> n >> k;
	v(int) vec(n);

	if (n == 1) {
		cout << k + 1 << endl;
		return;
	}

	for (int i = 0; i < n; ++i)
		cin >> vec[i];

	int ans = k+1;
	for (int i = 0; i < n - 1; ++i) {
		ans += min(k+1, vec[i+1] - vec[i]);
	}

	cout << ans << endl;
}

signed main() {
	fast_io();
	solve();
	return 0;
}
