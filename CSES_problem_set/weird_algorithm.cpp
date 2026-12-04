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

	for (int i = n; i != 1;) {
		cout << i << ' ';
		if (i % 2 == 0) i /= 2;
		else i = (i * 3) + 1;
	}

	cout << '1';
}

int main() {
	fast_io();
	solve();
	return 0;
}
