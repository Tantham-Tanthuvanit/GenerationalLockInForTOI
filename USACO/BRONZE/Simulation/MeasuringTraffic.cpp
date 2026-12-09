#include <bits/stdc++.h>
using namespace std;

#define endl '\n'
#define v(i) vector<i>

struct seg {
	string t;
	int l;
	int u;
};

void fast_io() {
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	#ifndef ONLINE_JUDGE
	(void)freopen("input.txt","r",stdin);
	#endif
}

void solve() {
	int n; cin >> n;
	v(seg) vec(n);
	
	for (int i = 0; i < n; ++i)
		cin >> vec[i].t >> vec[i].l >> vec[i].u;

	int lb = INT_MIN;
	int ub = INT_MAX;
	for (int i = 1; i < n-1; ++i) {
		lb = max(lb,vec[i].l);
		ub = min(ub,vec[i].u);
	}

	cout << lb - vec[0].l << ' ' << ub - vec[0].u << endl;
	cout << lb - vec[n-1].l << ' ' << ub - vec[n-1].u << endl;
}

int main() {
	fast_io();
	solve();
	return 0;
}
