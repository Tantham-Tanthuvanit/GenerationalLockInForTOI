#include <bits/stdc++.h>
using namespace std;

#define int long long
#define v(i) vector<i>
#define endl '\n'

void fast_io() {
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	(void)freopen("hps.in","r",stdin);
	(void)freopen("hps.out","w",stdout);
	//(void)freopen("../input.txt","r",stdin);
}

void solve() {
	int n; cin >> n;
	v(v(int)) pref(n+1,{0,0,0});
	map<char,int> mp = {
		{'H',0},
		{'P',1},
		{'S',2}
	};

	for (int i = 1; i <= n; ++i) {
		char c; cin >> c;
		pref[i] = pref[i-1];
		pref[i][mp[c]]++;
	}

	int mx = 0;
	for (int i = 0; i <= n; ++i) {
		int mx1 = max({pref[i][0], pref[i][1], pref[i][2]});
		int mx2 = max({pref[n][0] - pref[i][0], pref[n][1] - pref[i][1], pref[n][2] - pref[i][2]});
		mx = max(mx,mx1 + mx2);
	}

	cout << mx << endl;
}

signed main() {
	fast_io();
	solve();
	return 0;
}
