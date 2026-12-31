#include <bits/stdc++.h>
using namespace std;

#define int long long
#define v(i) vector<i>
#define endl '\n'

void fast_io() {
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	(void)freopen("div7.in","r",stdin);
	(void)freopen("div7.out","w",stdout);
}

void solve() {
	int n; cin >> n;
	int sum = 0;
	int ans = 0;
	// store first occurance of mod 7;
	unordered_map<int,int> freq;
	freq[0] = -1;

	// pref[r] mod 7 = pref[l] mod 7

	for (int i = 0; i < n; ++i) {
		int x; cin >> x;
		sum += x;


		if (!freq.count(sum % 7)) {
			freq[sum % 7] = i;
		} else {
			ans = max(i - freq[sum % 7], ans);
		}
	}

	cout << ans << endl;
}

signed main() {
	fast_io();
	solve();
	return 0;
}
