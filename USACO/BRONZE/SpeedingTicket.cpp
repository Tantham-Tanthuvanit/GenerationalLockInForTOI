#include <bits/stdc++.h>
using namespace std;

#define endl '\n'
#define v(i) vector<i>
#define pii pair<int,int>

void fast_io() {
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	#ifndef ONLINE_JUDGE
	(void)freopen("input.txt","r",stdin);
	#endif
}

void solve() {
	int n,m; cin >> n >> m;
	v(int) lim(100);
	v(int) spd(100);

	int mile = 0;
	for (int i = 0; i < n; ++i) {
		int dist,speed;
		cin >> dist >> speed;
		fill_n(lim.begin() + mile, dist, speed);
		mile += dist;
	}

	mile = 0;
	for (int i = 0; i < m; ++i) {
		int dist,speed;
		cin >> dist >> speed;
		fill_n(spd.begin() + mile, dist, speed);
		mile += dist;
	}

	int res = 0;
	for (int i = 0; i < 100; ++i) {
		if (lim[i] < spd[i]) {
			res = max(res,spd[i] - lim[i]);
		}
	}

	cout << res << endl;
}

int main() {
	fast_io();
	solve();
	return 0;
}
