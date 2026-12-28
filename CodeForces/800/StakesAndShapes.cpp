#include <bits/stdc++.h>
using namespace std;

#define v(i) vector<i>
#define endl '\n'
#define int long long

void fast_io() {
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	#ifndef ONLINE_JUDGE
	(void)freopen("../input.txt","r",stdin);
	#endif
}

char opp(char c) {
	if (c == 'R') return 'P';
	if (c == 'P') return 'S';
	if (c == 'S') return 'R';
	return ' ';
}

void solve() {
	int r,p,s;
	cin >> r >> p >> s;
	string c = "";

	for (int i = 0; i < r; ++i) c.push_back('R');
	for (int i = 0; i < p; ++i) c.push_back('P');
	for (int i = 0; i < s; ++i) c.push_back('S');
	
	for (int i = 0; i < c.size(); ++i) {
		cout << opp(c[i]);
	}
	cout << endl;
}

signed main() {
	fast_io();
	int t; cin >> t;
	while (t--) solve();
	return 0;
}
