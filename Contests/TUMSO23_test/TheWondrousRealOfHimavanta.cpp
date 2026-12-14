#include <bits/stdc++.h>
using namespace std;

#define endl '\n'
#define v(i) vector<i>
#define int long long

struct point {
	int r;
	int c;
};

void fast_io() {
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	#ifndef ONLINE_JUDGE
	(void)freopen("input.txt","r",stdin);
	#endif
}

void solve() {
	int n,m;
	cin >> n >> m;
	v(string) mp(n);

	int sr,sc;
	int er,ec;

	for (int i = 0; i < n; ++i) {
		cin >> mp[i];
		for (int v = 0; v < m; ++v) {
			if (mp[i][v] == 'S') {
				sr = i;
				sc = v;
			} else if (mp[i][v] == 'T') {
				er = i;
				ec = v;
			}
		}
	}

	// bfs
	queue<point> q;
	v(v(bool)) visited(n,v(bool)(m,false));
	v(v(int)) dist(n,v(int)(m,INT_MAX));

	visited[sr][sc] = true;
	dist[sr][sc] = 0;

	q.push({sr,sc});

	while (!q.empty()) {
		point cur = q.front();
		q.pop();

		int dr[4] = {1,-1,0,0};
		int dc[4] = {0,0,1,-1};
		
		for (int i = 0; i < 4; ++i) {
			int nr = cur.r + dr[i];
			int nc = cur.c + dc[i];

			if (nr >= 0 &&
				nr < n  &&
				nc >= 0 &&
				nc < m  &&
				mp[nr][nc] != '#' &&
				visited[nr][nc] == false) {
				visited[nr][nc] = true;
				dist[nr][nc] = dist[cur.r][cur.c] + 1;
				q.push({nr,nc});
			}
		}
	}

	if (dist[er][ec] != INT_MAX) cout << dist[er][ec] << endl;
	else cout << -1 << endl;
}

signed main() {
	fast_io();
	solve();
	return 0;
}
