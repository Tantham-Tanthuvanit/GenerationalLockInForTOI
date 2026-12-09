#include <bits/stdc++.h>
using namespace std;

#define endl '\n'
#define v(i) vector<i>
#define mp map<int,int>

void fast_io() {
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	freopen("gymnastics.in","r",stdin);
	freopen("gymnastics.out","w",stdout);
}

void solve() {
	int k,n; cin >> k >> n;
	v(v(int)) in(k, v(int)(n));

	for (int i = 0; i < k; ++i) {
		for (int v = 0; v < n; ++v) {
			int x; cin >> x;
			in[i][x-1] = v;
		}
	}

	int pr = 0;
	for (int i = 0; i < n-1; ++i) {
		for (int v = i+1; v < n; ++v) {
			bool flag = false;
			// comparison for first row
			bool ord = in[0][i] > in[0][v];
			for (int j = 1; j < k; ++j) {
				if (flag) break;
				if ((in[j][i] > in[j][v]) != ord) flag = true;
			}
			if (!flag) pr++;
		}
	}

	cout << pr << endl;
}

int main() {
	fast_io();
	solve();
	return 0;
}
