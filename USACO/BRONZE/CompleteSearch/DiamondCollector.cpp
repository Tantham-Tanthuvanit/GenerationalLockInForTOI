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
	int n,k;
	cin >> n >> k;

	v(int) d(n);
	for (int i = 0; i < n; ++i) cin >> d[i];

	int mx = 0;
	for (int i = 0; i < n; ++i) {
		int cur = 1;
		for (int v = i; v < n-1; ++v) {
			if (abs(d[v] - d[v+1]) > k) {
				break;
			}
			cur++;
		}
		mx = max(mx,cur);
	}

	cout << mx << endl;
}

int main() {
	fast_io();
	solve();
	return 0;
}
