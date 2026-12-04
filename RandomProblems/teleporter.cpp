#include <bits/stdc++.h>
#include <ios>
using namespace std;

#define endl '\n'

void fast_io() {
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	freopen("teleport.in", "r",stdin);
	freopen("teleport.out", "w",stdout);
}

void solve() {
	int a,b,x,y;
	cin >> a >> b >> x >> y;
	cout << min({abs(x-a) + abs(y-b),abs(a-b),abs(y-a) + abs(x-b)}) << endl;
}

int main() {
	fast_io();
	solve();
	return 0;
}
