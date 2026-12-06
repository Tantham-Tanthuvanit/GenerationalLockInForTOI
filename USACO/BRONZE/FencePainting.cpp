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

void solve() {	
	v(int) nums(4);
	for (int i = 0; i < 4; ++i) cin >> nums[i];
	sort(nums.begin(),nums.end());
	cout << nums[3] - nums[0] << endl;
}

int main() {
	fast_io();
	solve();
	return 0;
}
