#include <bits/stdc++.h>
#include <climits>
using namespace std;

void fast_io() {
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	#ifndef ONLINE_JUDGE
	(void)freopen("input.txt","r",stdin);
	#endif
}

void solve() {
	int n;
	string s;
	cin >> n >> s;

	for (int i = 0; i < n - 1; ++i) {
		if (s[i] == s[i+1]) {
			cout << 1 << '\n';
			return;
		}
	}

	for (int i = 0; i < n - 2; ++i) {
		if (s[i] == s[i+2]) {
			cout << 1 << '\n';
			return;
		}
	}

	cout << n << endl;
	return;
}

int main() {
	fast_io();
	int t; cin >> t;
	while (t--)
		solve();
	return 0;
}
