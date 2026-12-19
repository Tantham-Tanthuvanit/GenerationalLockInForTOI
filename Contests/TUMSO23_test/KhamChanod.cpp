#include <bits/stdc++.h>
using namespace std;

#define endl '\n'
#define v(i) vector<i>
#define int long long

void fast_io() {
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	#ifndef ONLINE_JUDGE
	(void)freopen("input.txt","r",stdin);
	#endif
}

void solve() {
	int r,c,k; cin >> r >> c >> k;
	v(string) vec(r);
	for (int i = 0; i < r; ++i) {
		cin >> vec[i];
	}

	int ans = 0;
	for (int i = 0; i < r-k; ++i) {
		for (int v = 0; v < c-k; ++v) {
			int a = 0;
			for (int j = i; j < k; ++j)
				for (int l = v; l < k; ++l)
					if (vec[j][l] == '#') a++;
			ans = max(a,ans);
		}
	}
	cout << ans << endl;
}

signed main() {
	fast_io();
	solve();
	return 0;
}
