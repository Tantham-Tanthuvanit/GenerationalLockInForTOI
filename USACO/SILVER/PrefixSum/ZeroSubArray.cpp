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

void solve() {
	int n; cin >> n;
	int sum = 0;
	int ans = 0;

	unordered_map<int,int> freq;
	freq[0] = 1;

	for (int i = 0; i < n; ++i) {
		int x; cin >> x;
		sum += x;
		// no need to subtract by k since k = 0
		ans += freq[sum];
		freq[sum]++;
	}

	cout << ans << endl;
}

signed main() {
	fast_io();
	solve();
	return 0;
}
