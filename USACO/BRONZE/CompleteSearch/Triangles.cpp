#include <bits/stdc++.h>
using namespace std;

#define endl '\n'
#define v(i) vector<i>

void fast_io() {
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	(void)freopen("triangles.in","r",stdin);
	(void)freopen("triangles.out","w",stdout);
}

struct pt {
	int x;
	int y;
};

void solve() {
	int n; cin >> n;
	v(pt) points(n);
	for (int i = 0; i < n; ++i)
		cin >> points[i].x >> points[i].y;

	int ans = 0;
	for (int i = 0; i < n; ++i) {
		for (int v = 0; v < n; ++v) {
			for (int j = 0; j < n; ++j) {
				if (i == j || i == v || j == v) continue;

				if (points[i].x == points[v].x and points[i].y == points[j].y) {
					int area = abs(points[v].y - points[i].y) * abs(points[j].x - points[i].x);

					ans = max(area,ans);
				}
			}
		}
	}

	cout << ans << endl;
}

int main() {
	fast_io();
	solve();
	return 0;
}
