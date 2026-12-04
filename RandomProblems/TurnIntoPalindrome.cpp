#include <bits/stdc++.h>
using namespace std;

#define v(i) vector<i>
#define endl '\n'

void fast_io() {
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	#ifndef ONLINE_JUDGE
	(void)freopen("input.txt","r",stdin);
	#endif
}

void solve() {
	int a;
	char b;
	cin >> a >> b;
	string s; cin >> s;

	int ans = 0;

	if (s.size() % 2 == 0) {
		// shifted to the right
		int mid = s.size() / 2;
		for (int i = 0; i < mid; ++i) {
			// cout << s[mid - i - 1] << ' ' << s[mid + i] << endl;
			if (s[mid - i - 1] == s[mid + i]) continue;
			if (s[mid - i - 1] == b || s[mid + i] == b) ans += 1;
			else {
				ans += 2;
			}
		}
	} else {
		int mid = floor((double)s.size()/2);
		for (int i = 1; i <= mid; ++i) {
			// cout << s[mid - i] << ' ' << s[mid + i] << endl;
			if (s[mid - i] == s[mid + i]) continue;
			if (s[mid - i] == b || s[mid + i] == b) ans += 1;
			else {
				ans += 2;
			}
		}
	}
	cout << ans << endl;

}

int main() {
	fast_io();

	int t; cin >> t;
	while (t--)
		solve();

	return 0;
}
