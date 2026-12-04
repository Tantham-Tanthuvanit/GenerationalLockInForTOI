#include <bits/stdc++.h>
using namespace std;

#define endl '\n';
#define v(i) vector<i>

void fast_io() {
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
}

void solve() {
	v(int) vec(7);
	for (int i = 0; i < 7; ++i) {
		cin >> vec[i];
	}

	sort(vec.begin(), vec.end());

	int a = vec[0];
	int b = vec[1];
	int c = vec[6] - (a+b);

	cout << a << ' ' << b << ' ' << c << endl;
}

int main() {
	fast_io();
	solve();
	return 0;
}
