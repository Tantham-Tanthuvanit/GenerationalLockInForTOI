#include <bits/stdc++.h>
using namespace std;

#define endl '\n'
#define v(i) vector<i>

void fast_io() {
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	#ifndef ONLINE_JUDGE
	(void)freopen("input.txt","r",stdin);
	#endif
}

struct query {
	int a;
	int b;
	int g;
};

void solve() {
	int n; cin >> n;
	int pos = 1;
	int ans = 0;
	int mxans = 0;
	v(query) queries;

	for (int i = 0; i < n; ++i) {
		query q;
		cin >> q.a >> q.b >> q.g;
		queries.push_back(q);
	}

	for (int i = 0; i < n; ++i) {
		int a = queries[i].a;
		int b = queries[i].b;
		int g = queries[i].g;

		// swap shells
		if (pos == a) pos = b;
		else if (pos == b) pos = a;

		if (g == pos) ans++;
	}

	mxans = ans;

	pos = 2;
	ans = 0;
	for (int i = 0; i < n; ++i) {
		int a = queries[i].a;
		int b = queries[i].b;
		int g = queries[i].g;

		// swap shells
		if (pos == a) pos = b;
		else if (pos == b) pos = a;

		if (g == pos) ans++;
	}

	mxans = max(mxans,ans);

	pos = 3;
	ans = 0;
	for (int i = 0; i < n; ++i) {
		int a = queries[i].a;
		int b = queries[i].b;
		int g = queries[i].g;

		// swap shells
		if (pos == a) pos = b;
		else if (pos == b) pos = a;

		if (g == pos) ans++;
	}

	cout << mxans << endl;

}

int main() {
	fast_io();
	solve();
	return 0;
}
