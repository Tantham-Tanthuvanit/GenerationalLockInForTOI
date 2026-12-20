#include <bits/stdc++.h>
using namespace std;

#define endl '\n'
#define v(i) vector<i>
#define int long long

void fast_io() {
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	(void)freopen("notlast.in","r",stdin);
	(void)freopen("notlast.out","w",stdout);
}

void solve() {
	map<string,int> mp = {
		{"Bessie",0},
		{"Elsie",0},
		{"Daisy",0},
		{"Gertie",0},
		{"Annabelle",0},
		{"Maggie",0},
		{"Henrietta",0}
	};

	int n; cin >> n;
	for (int i = 0; i < n; ++i) {
		string s;
		int x;
		cin >> s >> x;

		mp[s] += x;
	}

	vector<pair<string,int>> vec(mp.begin(),mp.end());

	sort(vec.begin(),vec.end(), [](const pair<string,int>& a, const pair<string,int>& b) {
				return a.second < b.second;
			});


	int mn = vec[0].second;
	while (vec.size() > 0 && vec[0].second == mn) {
		vec.erase(vec.begin(),vec.begin()+1);
	}

	if (vec.empty()) {
		cout << "Tie" << endl;
		return;
	}


	int frnt = vec.front().second;
	if (vec.size() > 1 && frnt == vec[1].second) {
		cout << "Tie" << endl;
		return;
	}

	cout << vec.front().first << endl;

}

signed main() {
	fast_io();
	solve();
	return 0;
}
