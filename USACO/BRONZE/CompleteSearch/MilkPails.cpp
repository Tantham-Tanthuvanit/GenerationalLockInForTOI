#include <bits/stdc++.h>
using namespace std;

#define endl '\n'
#define v(i) vector<i>

void fast_io() {
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	#ifndef ONLINE_JUDGE
	(void)freopen("input.txt","r",stdin);
	#endif
}

void solve() {
	int x,y,m;
	cin >> x >> y >> m;

	int ans = 0;
	for (int i = 0; x * i <= m; ++i) {
		for (int v = 0; y * v <= m; ++v) {
			int n = (x * i) + (y * v);
			if (n <= m) ans = max(ans,n);
		}
	}

	cout << ans << endl;
}

int main() {
	fast_io();
	solve();
	return 0;
}
