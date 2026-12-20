#include <bits/stdc++.h>
using namespace std;

#define int long long
#define endl '\n'
#define v(i) vector<i>

void fast_io() {
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	(void)freopen("herding.in","r",stdin);
	(void)freopen("herding.out","w",stdout);
}

void solve() {
	v(int) vec(3);
	int a,b,c;
	cin >> vec[0] >> vec[1] >> vec[2];
	sort(vec.begin(),vec.end());
	a = vec[0];
	b = vec[1];
	c = vec[2];

	if (a+b+c == (3*a)+3) {
		cout << 0 << endl;
		cout << 0 << endl;
		return;
	}

	if (abs(a-b) == 2|| abs(b-c) == 2) {
		cout << 1 << endl;
	} else {
		cout << 2 << endl;
	}

	cout << max(abs(a-b),abs(b-c)) - 1 << endl;
}

signed main() {
	fast_io();
	solve();
	return 0;
}
