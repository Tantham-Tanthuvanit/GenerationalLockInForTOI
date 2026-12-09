#include <bits/stdc++.h>
using namespace std;

#define endl '\n'
#define v(i) vector<i>

void fast_io() {
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	(void)freopen("cownomics.in","r",stdin);
	(void)freopen("cownomics.out","w",stdout);
}

void solve() {
	int n,m; cin >> n >> m;
	v(string) spt(n);
	v(string) pln(n);

	for (int i = 0; i < n; ++i) cin >> spt[i];
	for (int i = 0; i < n; ++i) cin >> pln[i];


	int ans = 0;
	for (int i = 0; i < m; ++i) {
		set<char> spot;
		for (int v = 0; v < n; ++v)
			spot.emplace(spt[v][i]);

		bool flg = false;
		for (int v = 0; v < n && !flg; ++v) {
			if (spot.find(pln[v][i]) != spot.end()) flg = true;
		}
		
		if (!flg) ans++;
	}

	cout << ans << endl;
}

int main() {
	fast_io();
	solve();
	return 0;
}
