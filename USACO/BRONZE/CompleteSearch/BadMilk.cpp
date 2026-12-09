// get all inputs
// check who got sick at the party and at what time
// loop through inputs to check for milk types those people drank before they got sick
// ccount a type that all sick people drank
// check if any more people drank that type of milk

#include <bits/stdc++.h>
using namespace std;

#define endl '\n'
#define v(i) vector<i>
#define pii pair<int,int>

struct drink {
	int per;
	int type;
	int time;
};


void fast_io() {
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	#ifndef ONLINE_JUDGE
	(void)freopen("input.txt","r",stdin);
	#endif
}

void solve() {
	int n,m,d,s;
	cin >> n >> m >> d >> s;
	v(drink) drunk(d);
	map<int,int> sk;

	for (int i = 0; i < d; ++i)
		cin >> drunk[i].per 
			>> drunk[i].type 
			>> drunk[i].time;

	for (int i = 0; i < s; ++i) {
		int per,time;
		cin >> per >> time;
		sk[per]  = time;
	}

	// check milk types
	// first stores the milk type, second stores the n of times a sick person has drunk that milk
	vector<int> mp(m,0);
	for (int i = 0; i < d; ++i) {
		// found a candidate
		if (sk.find(drunk[i].per) != sk.end() && drunk[i].time < sk[drunk[i].per])
			mp[drunk[i].type-1]++;
	}

	int drunkt = 0;
	int res = s;
	for (int i = 0; i < mp.size(); ++i) {
		// check if num of sick ppl who drunk that milk was eq to the num of sick ppl
		// if so then taht means this is the candidate
		if (mp[i] == sk.size()) {
			drunkt = max(drunkt,i+1);
		}
	}

	for (int i = 0; i < d; ++i) {
		// found a candidate
		if (sk.find(drunk[i].per) == sk.end() && drunk[i].type == drunkt)
			res++;
	}

	cout << res+ 1 << endl;

}

int main() {
	fast_io();
	solve();
	return 0;
}
