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
	int n; cin >> n;
	int res = 0;
	for (int i = 0; i < n; ++i) {
		int a,b,c;
		cin >> a >> b >> c;
		if (a+b+c >= 2) res++;
	}

	cout << res << endl;
}

int main() {
	fast_io();
	solve();
	return 0;
}
