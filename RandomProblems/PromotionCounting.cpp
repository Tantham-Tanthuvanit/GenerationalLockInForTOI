#include <bits/stdc++.h>
using namespace std;

#define endl '\n'
#define v(i) vector<i>

struct pr {
	int b;
	int a;
};

void fast_io() {
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	#ifndef ONLINE_JUDGE
	(void)freopen("input.txt","r",stdin);
	#endif
}

void solve() {
	v(pr) res(4,{0,0});

	for (int i = 0; i < 4; ++i) {
		cin >> res[i].b >> res[i].a;
	}
	
	v(int) ans;

	for (int i = 3; i >= 1; --i) {
		int diff = res[i].a - res[i].b;
		ans.push_back(diff);
		res[i-1].a += diff;
	}

	reverse(ans.begin(),ans.end());
	
	for (auto& a : ans) cout << a << endl;

}

int main() {
	fast_io();
	solve();
	return 0;
}
