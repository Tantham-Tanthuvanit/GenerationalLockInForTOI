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

struct pt {
	int x;
	int y;
};

void solve() {
	int n; cin >> n;
	v(pt) points(n);
	for (int i = 0; i < n; ++i)
		cin >> points[i].x >> points[i].y;

}

int main() {
	fast_io();
	solve();
	return 0;
}
