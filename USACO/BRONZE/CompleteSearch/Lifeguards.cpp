#include <bits/stdc++.h>
using namespace std;

#define endl '\n'
#define v(i) vector<i>
#define pii pair<int,int>

void fast_io() {
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	(void)freopen("lifeguards.in","r",stdin);
	(void)freopen("lifeguards.out","w",stdout);
}

void solve() {
	int n; cin >> n;
	v(pii) sesh(n);

	for (int i = 0; i < n; ++i) {
		cin >> sesh[i].first >> sesh[i].second;
	}

	sort(sesh.begin(),sesh.end());

	int ans= 0;


	for (int i = 0; i < n; ++i) {
		int curans = 0;
		int last_end = INT_MIN;
		for (int v = 0; v < n; ++v) {
			if (i == v) continue;

			if (last_end >= sesh[v].second) continue;

			if (last_end >= sesh[v].first) curans += sesh[v].second - last_end;
			else curans += sesh[v].second - sesh[v].first;

			last_end = sesh[v].second;
		}

		ans = max(ans,curans);
	}

	cout << ans << endl;
}

int main() {
	fast_io();
	solve();
	return 0;
}
