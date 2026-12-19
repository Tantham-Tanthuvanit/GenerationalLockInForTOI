#include <bits/stdc++.h>
using namespace std;

#define v(i) vector<i>
#define endl '\n'
#define int long long

void fast_io() {
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	#ifndef ONLINE_JUDGE
	//(void)freopen("input.txt","r",stdin);
	#endif
}

void solve() {
	double h,m,n,t,v; cin >> h >> m >> n >> t >> v;

	double steps = h/(m-n);

	if (v == 0) {
		cout << "Survived " << (steps * t) - 1 << endl;
		return;
	}

	int t_ghost = h/v;
	int t_hum = (steps * t);

	if (t_ghost > t_hum) cout << "Survived " << round(t_hum - 0.1);
	else cout << "Shaman required " << round(t_hum - 0.1);
}

signed main() {
	fast_io();
	solve();
	return 0;
}
