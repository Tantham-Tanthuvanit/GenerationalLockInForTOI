#include <bits/stdc++.h>
using namespace std;

#define endl '\n'

void fast_io() {
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	#ifndef ONLINE_JUDGE
	(void)freopen("input.txt","r",stdin);
	#endif
}

void solve() {
	string s;
	cin >> s;
	int a = 0;
	int b = 0;

	for (int i = 0; i < s.size(); i+=2) {
		if (tolower(s[i]) == 'a') a += s[i] - '0';
		else b += s[i] - '0';
	}

	if (a >= b-2) cout << "A" << endl;
	else cout << "B" << endl;
}

int main() {
	fast_io();
	solve();
	return 0;
}
