#include <bits/stdc++.h>
using namespace std;

#define endl '\n'
#define v(i) vector<int>

void fast_io() {
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	//(void)freopen("word.int","r",stdin);
	//(void)freopen("word.out","r",stdout);
	#ifndef ONLINE_JUDGE
	(void)freopen("input.txt","r",stdin);
	#endif
}

void solve() {
	int n,k;
	cin >> n >> k;
	
	int rem = k;

	string s; cin >> s;
	cout << s;
	
	rem -= s.size();

	for (int i = 1; i < n; ++i) {
		cin >> s;
		rem -= s.size();
		if (rem < 0) {
			cout << '\n';
			cout << s;
			rem = k - s.size();
		} else {
			cout << ' ' << s;
		}
	}
}

int main() {
	fast_io();
	solve();
	return 0;
}
