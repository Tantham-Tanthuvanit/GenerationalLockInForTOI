#include <bits/stdc++.h>
#include <ios>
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
	int n; cin >> n;
	unordered_map<int,set<int>> adjacent(8);

	vector<string> names = {
		"Beatrice", "Belinda", "Bella", "Bessie",
		"Betsy", "Blue", "Buttercup", "Sue"
	};

	unordered_map<string, int> cowsIndx;
	for (int i = 0; i < 8; ++i) {
		cowsIndx[names[i]] = i;
	}

	unordered_map<int, string> revIndx = {
		{0, "Beatrice"},
		{1, "Belinda"},
		{2, "Bella"},
		{3, "Bessie"},
		{4, "Betsy"},
		{5, "Blue"},
		{6, "Buttercup"},
		{7, "Sue"}
	};

	for (int i = 0; i < n; ++i) {
		int f,l;
		for (int i = 0; i < 6; ++i) {
			string s; cin >> s;
			if (i == 0) f = cowsIndx[s];
			if (i == 5) l = cowsIndx[s];
		}
		adjacent[f].emplace(l);
		adjacent[l].emplace(f);
	}

	v(int) ord = {0,1,2,3,4,5,6,7};

	do {
		bool valid = true;
		for (int i = 0; i < 8 && valid; ++i) {
			for (int neigh : adjacent[ord[i]]) {
				bool found = false;

				if (i > 0 && ord[i-1] == neigh) found = true;
				if (i < 7 && ord[i+1] == neigh) found = true;
				if (!found) {
					valid = false;
					break;
				}
			}
		}

		if (valid) {
			for (int i : ord) {
				cout << revIndx[i] << endl;
			}
			break;
		}

	} while (next_permutation(ord.begin(), ord.end()));
}

int main() {
	fast_io();
	solve();
	return 0;
}
