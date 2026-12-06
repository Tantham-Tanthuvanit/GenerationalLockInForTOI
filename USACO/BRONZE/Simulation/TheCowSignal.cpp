// store original signal in vector of strings
// expand the left ahdn right hand side to match
// add row above and below in the number of k/2
// set the char to the same one as the bottom character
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
	int m,n,k;
	cin >> m >> n >> k;

	v(string) sig(m);
	for (int i = 0; i < m; ++i) {
		cin >> sig[i];
	}

	v(string) streched(m,"");

	for (int i = 0; i < m; ++i) {
		for (char c : sig[i])
			streched[i].append(string(k,c));
	}

	v(string) fin;
	for (int i = 0; i < m; ++i) {
		for (int v = 0; v < k; ++v) fin.push_back(streched[i]);
	}

	for (int i = 0; i < fin.size(); ++i) cout << fin[i] << endl;
}

int main() {
	fast_io();
	solve();
	return 0;
}
