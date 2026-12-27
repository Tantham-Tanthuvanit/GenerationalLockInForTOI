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
	v(int) vec(n);

	for (int i = 0; i < n; ++i) {
		int x; cin >> x;
		vec[i] = pow(2,x);
	}

	sort(vec.begin(), vec.end());
	reverse(vec.begin(),vec.end());

	int a = 0;
	int b = 0;
	for (int i : vec) {
		if (a < b) a += i;
		else b += i;
	}

	cout << a * b << endl;
}

signed main() {
	fast_io();
	int t; cin >> t;
	while (t--) solve();
	return 0;
}
