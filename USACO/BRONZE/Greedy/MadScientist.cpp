#include <bits/stdc++.h>
using namespace std;

#define endl '\n'
#define v(i) vector<i>
#define int long long

void fast_io() {
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	(void)freopen("breedflip.in","r",stdin);
	(void)freopen("breedflip.out","w",stdout);
}

void solve() {
	int n; cin >> n;
	string a,b; cin >> a >> b;
	int ans = 0;
	for (int i = 1; i < n; ++i) {
		if (a[i] != b[i] and a[i-1] != b[i-1]) continue;
		else {
			if (a[i-1] != b[i-1]) {
				ans++;
			}
		}
	}

	if (a[n-1] != b[n-1]) ans++;

	cout << ans << endl;
}

signed main() {
	fast_io();
	solve();
	return 0;
}
