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
	int n,k; cin >> n >> k;
	unordered_map<int,int> freq;
	freq[0] = 1;
	
	int cnt = 0;
	int sm = 0;

	for (int i = 0; i < n; ++i) {
		int x; cin >> x;
		sm += x;	
		cnt += freq[sm-k];
		freq[sm]++;
	}

	cout << cnt << endl;
}

signed main() {
	fast_io();
	solve();
	return 0;
}
