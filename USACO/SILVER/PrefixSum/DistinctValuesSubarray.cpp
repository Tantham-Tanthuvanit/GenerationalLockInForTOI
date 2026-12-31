#include <bits/stdc++.h>
using namespace std;

#define int long long
#define v(i) vector<i>
#define endl '\n'

void fast_io() {
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
#ifndef ONLINE_JUDGE
	(void)freopen("../input.txt","r",stdin);
#endif
}

int ans = 0;

void solve() {
	int n; cin >> n;
	unordered_set<int> freq;

	v(int) vec(n);

	int l = 0;
	queue<int> q;
	for (int r = 0; r < n; ++r) {
		cin >> vec[r];

		while (freq.count(vec[r])) {
			freq.erase(vec[l]);
			l++;
		}

		freq.insert(vec[r]);
		ans += r-l+1;
	}

	cout << ans << endl;
}

signed main() {
	fast_io();
	solve();
	return 0;
}
