#include <bits/stdc++.h>
using namespace std;

#define int long long
#define v(i) vector<i>
#define endl '\n'

void fast_io() {
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	#ifndef ONLINE_JUDGE
	(void)freopen("input.txt","r",stdin);
	#endif
}

bool check_validity(const int& pairs, const int& singles, const int& x, const int& k) {
	if (x % 2 == 0) {
		return pairs >= k*(x/2);
	} else {
		return pairs >= k * (x/2) and singles + 2*(pairs - k * (x/2)) >= k;
	}
}

void solve() {
	int n,k;
	cin >> n >> k;
	string s;
	cin >> s;

	map<char,int> freq;

	for (char c : s) freq[c]++;

	int pairs = 0;
	int singles = 0;
	for (auto& [key, val] : freq) {
		pairs += floor(val / 2);
		singles += val % 2;
	}

	int mx = 0;
	for (int i = 1; i <= n/k; ++i) {
		if (check_validity(pairs, singles, i, k)) {
			mx = max(i,mx);
		}
	}

	cout << mx << endl;

	return;
}

signed main() {
	fast_io();
	int t; cin >> t;
	while (t--)
		solve();
	return 0;
}
