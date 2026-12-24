#include <bits/stdc++.h>
using namespace std;

#define int long long
#define endl '\n'
#define v(i) vector<i>

void fast_io() {
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
//	#ifndef ONLINE_JUDGE
//	(void)freopen("input.txt","r",stdin);
//	#endif
	(void)freopen("factory.in","r",stdin);
	(void)freopen("factory.out","w",stdout);
}

void dfs(int src, v(bool)& found, v(v(int))& adj, int& sm) {
	if (found[src]) return;
	found[src] = true;

	sm++;

	for (int i : adj[src]) {
		dfs(i,found,adj, sm);
	}

	return;
}

void solve() {
	int n; cin >> n;
	v(v(int)) adjacency(n,vector<int>());

	for (int i = 0; i < n; ++i) {
		int a,b; cin >> a >> b;
		adjacency[b-1].push_back(a-1);
	}

	for (int i = 0; i < n; ++i) {
		int sm = 0;
		v(bool) found(n,false);

		dfs(i,found,adjacency,sm);

		if (sm == n) {
			cout << i + 1 << endl;
			return;
		}
	}

	cout << -1 << endl;
}

signed main() {
	fast_io();
	solve();
	return 0;
}
