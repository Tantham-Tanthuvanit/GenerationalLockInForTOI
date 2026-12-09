#include <bits/stdc++.h>
#include <queue>
using namespace std;

#define endl '\n'
#define v(i) vector<i>
#define pii pair<int,int>

void fast_io() {
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	#ifndef ONLINE_JUDGE
	(void)freopen("input.txt","r",stdin);
	#endif
}

void solve() {
	int n; cin >> n;
	priority_queue<pii, vector<pii>, greater<pii>>start,end;

	for (int i = 0; i < n; ++i) {
		int x; cin >> x;
		int y; cin >> y;
		int z; cin >> z;
		start.push({x,z});
		end.push({y,z});
	}


	int mx = 0;
	int t = 1;
	while (!start.empty() && !end.empty()) {
		if (start.top().first == t) {
			mx = max(mx, mx + start.top().second);
			start.pop();
		}
		if (end.top().first == t) {
			mx -= end.top().second;
			end.pop();
		}

		t++;
	}

	cout << mx << endl;
}

int main() {
	fast_io();
	solve();
	return 0;
}
