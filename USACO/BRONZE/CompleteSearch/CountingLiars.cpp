#include <bits/stdc++.h>
using namespace std;

#define endl '\n'
#define v(i) vector<i>
#define pic pair<int,char>

void fast_io() {
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
}

void solve() {
	int n; cin >> n;
	v(pic) inp(n);
	for (int i = 0; i < n; ++i)
		cin >> inp[i].second >> inp[i].first;

	int ans = INT_MAX;
	for (int i = 0; i < n; ++i) {
		int temp = 0;
		for (int v = 0; v < n; ++v) {
			if (v == i) continue;

			if (inp[v].second == 'L' && inp[v].first < inp[i].first) temp++;
			if (inp[v].second == 'G' && inp[v].first > inp[i].first) temp++;
		}
	cerr << inp[i].second << " " << inp[i].first
		 << " -> " << temp << endl;
		ans = min(temp,ans);
	}

	cout << ans << endl;
}

int main() {
	fast_io();
	solve();
	return 0;
}
