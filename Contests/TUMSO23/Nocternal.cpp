#include <bits/stdc++.h>
using namespace std;

#define v(i) vector<i>
#define endl '\n'
#define int long long

void fast_io() {
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	#ifndef ONLINE_JUDGE
	#endif
}

void solve() {
	int n; cin >> n;
	v(string) mp = {"#"};

	if (n == 1) {
		cout << "#";
		return;
	}
	if (n >= 2) {
		mp = {"##",
			  "#."};	
	}

	for (int i = 2; i < n; ++i) {
		int sz = pow(2,i);
		int hlf = sz/2;
		v(string) x;
		string s = string(hlf,'.');
		for (int r = 0; r < hlf; ++r) {
			x.push_back(mp[r]);	
			mp.push_back(x[r]);
			mp[r].append(x[r]);
			mp[hlf + r].append(s);
		}
	}

	for (auto& a : mp) cout << a << endl;

}

signed main() {
	fast_io();
	solve();
	return 0;
}
