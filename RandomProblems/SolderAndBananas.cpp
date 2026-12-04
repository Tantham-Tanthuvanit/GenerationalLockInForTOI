#include <bits/stdc++.h>
using namespace std;

#define endl '\n'

void fast_io() {
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	#ifndef ONLINE_JUDGE
	(void)freopen("input.txt","r",stdin);
	#endif
}

void solve() {
	int k,n,w;
	cin >> k >> n >> w;
	int res = k;
	int last = k;
	for (int i = 2; i <= w; ++i) {
		last = i * k;
		res += last;
	}

	if (n >= res) cout << 0 << endl;
	else cout << res - n << endl;
}

int main() {
	fast_io();
	solve();
	return 0;
}
