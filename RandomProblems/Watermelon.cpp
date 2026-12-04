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
	if (n % 2 == 0 && n > 3) cout << "YES" << endl;
	else cout << "NO" << endl;
}

int main() {
	fast_io();
	solve();
	return 0;
}
