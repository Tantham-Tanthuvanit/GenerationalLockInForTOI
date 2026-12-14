#include <algorithm>
#include <bits/stdc++.h>
using namespace std;

#define v(i) vector<i>
#define endl '\n'
#define int long long

void fast_io() {
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	#ifndef ONLINE_JUDGE
	(void)freopen("input.txt","r",stdin);
	#endif
}

void solve() {
	string a,b; cin >> a >> b;
	reverse(a.begin(),a.end());
	reverse(b.begin(),b.end());

	int ai = a[0]-'0';
	int bi = b[0]-'0';

	for (int i = 1; i < a.size(); ++i)
		ai += pow(2,(double)(a[i]-'0'));

	for (int i = 1; i < b.size(); ++i)
		bi += pow(2,(double)(b[i]-'0'));

	while (ai != 0 && bi != 0) {

	}
}

signed main() {
	fast_io();
	solve();
	return 0;
}
