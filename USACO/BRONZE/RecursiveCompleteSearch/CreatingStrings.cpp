#include <algorithm>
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

void rec(string s, string cur, set<string>& found, v(string)& ans) {
	if (s.empty()) {
		if (found.find(cur) != found.end()) return;
		ans.push_back(cur);
		found.emplace(cur);
		return;
	}

	for (int i = 0; i < s.size(); ++i) {
		string ns = s;
		ns.erase(i,1);
		rec(ns, cur + s[i],found,ans);
	}

	return;
}

void solve() {
	string s; cin >> s;
	set<string> found;
	int n = 0;
	v(string) ans;

	rec(s,"",found,ans);

	sort(ans.begin(), ans.end());
	cout << ans.size() << endl;
	for (auto& s : ans) cout << s << endl;
}

int main() {
	fast_io();
	solve();
	return 0;
}
