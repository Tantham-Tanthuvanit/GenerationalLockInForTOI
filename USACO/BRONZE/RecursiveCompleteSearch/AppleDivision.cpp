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

int rec(v(int)& vec, int i, int g1, int g2) {
	if (i == vec.size()) return abs(g2 - g1);

	return min(rec(vec, i+1, g1+vec[i], g2),rec(vec,i+1,g1,g2+vec[i]));
}

void solve() {
	int n; cin >> n;
	v(int) vec(n);
	for (int i = 0; i < n; ++i) cin >> vec[i];

	cout << rec(vec,0,0,0) << endl;
}

signed main() {
	fast_io();
	solve();
	return 0;
}
