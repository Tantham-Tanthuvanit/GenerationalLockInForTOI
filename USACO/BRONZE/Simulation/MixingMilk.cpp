// get milk samples
// loop for a hundred times and each the bucket in b is eq to min(rem a, b cap - b cur); and buket a is also eq to rem a - (b cap - b cur)

#include <bits/stdc++.h>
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
	v(pii) milk(3);
	for (int i = 0; i < 3; ++i) {
		cin >> milk[i].first >> milk[i].second;
	}

	for (int i = 0; i < 100; ++i) {
		int buck = i % 3;
		int next;
		if (buck == 2) next = 0;
		else next = buck + 1;

		int diff = milk[next].first - milk[next].second;
		int rem = milk[buck].second;

		if (diff > rem) {
			milk[next].second += rem;
			milk[buck].second = 0;
		} else {
			// fill bucket
			milk[next].second = milk[next].first;
			milk[buck].second -= diff;
		}
	}

	for (int i = 0; i < 3; ++i)
		cout << milk[i].second << endl;

}

int main() {
	fast_io();
	solve();
	return 0;
}
