#include <bits/stdc++.h>
using namespace std;

#define endl '\n'
#define v(i) vector<i>
#define int long long

void fast_io() {
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	(void)freopen("outofplace.in","r",stdin);
	(void)freopen("outofplace.out","w",stdout);
}

void solve() {
	int n; cin >> n;
	v(int) vec(n);
	for (int i = 0; i < n; ++i) {
		cin >> vec[i];
	}

	int bes = 0;
	for (int i = 1; i < vec.size(); ++i) {
		if (vec[i] < vec[i-1]) {
			bes = i;
			break;
		}
	}

	unordered_map<int,bool> found;

	int dis = 0;
	for (int i = 0; i < vec.size(); ++i) {
		if (found[i]) {
			dis++;
			continue;
		}
		found[i] = true;
		if (vec[i] <= vec[bes] and vec[i+1] > vec[bes]) {
			cout << bes - i - 1 + dis << endl;
			return;
		}
	}
}

signed main() {
	fast_io();
	solve();
	return 0;
}
