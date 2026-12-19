#include <bits/stdc++.h>
using namespace std;

#define endl '\n'
#define v(i) vector<i>
#define int long long
#define pii pair<int,int>

void fast_io() {
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	#ifndef ONLINE_JUDGE
	(void)freopen("input.txt","r",stdin);
	#endif
}

void solve() {
	int n; cin >> n;
	v(pii) art(n);

	for (auto& [s,e] : art) {
		cin >> s >> e;
	}

	sort(art.begin(), art.end(), [](pii a, pii b) {
			return a.second < b.second;
			});

	int laste = 0;
	int ans = 0;

	for (auto& [s,e] : art) {
		if (s < laste) continue;
		else {
			laste = e;
			ans++;
		}
	}

	cout << ans << endl;
}

signed main() {
	fast_io();
	solve();
	return 0;
}
