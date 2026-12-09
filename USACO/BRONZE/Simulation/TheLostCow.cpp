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
	int x,y;
	cin >> x >> y;

	int ans = 0;
	int cur = x;
	for (int i = 0; ; ++i) {
		int stp = pow(-1,i) * pow(2,i);
		x += stp;
		ans += abs(stp);
		if (x == y) break;
	}

	cout << ans << endl;
}

int main() {
	fast_io();
	solve();
	return 0;
}
