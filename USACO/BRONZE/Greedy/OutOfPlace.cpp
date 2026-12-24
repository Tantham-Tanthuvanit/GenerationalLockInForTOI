#include <bits/stdc++.h>
using namespace std;

#define endl '\n'
#define v(i) vector<i>
#define int long long

void fast_io() {
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	(void)freopen("outofplace.in","r",stdin);
	(void)freopen("outofplace.out","w",stdout);
//	#ifndef ONLINE_JUDGE
//	(void)freopen("input.txt","r",stdin);
//	#endif
}

void solve() {
	int n; cin >> n;
	v(int) vec(n);
	int last = -1;

	for (int i = 0; i < n; ++i)
		cin >> vec[i];

	v(int) cpy = vec;
	sort(cpy.begin(),cpy.end());

	int f = -1;
	int l = -1;

	for (int i = 0; i < n and f != -1 and l != -1; ++i) {
		if (vec[i] != cpy[i]) {
			if (i == 0) f = i;
			else if (vec[i-1] != cpy[i-1])
		}
	}

}

signed main() {
	fast_io();
	solve();
	return 0;
}
