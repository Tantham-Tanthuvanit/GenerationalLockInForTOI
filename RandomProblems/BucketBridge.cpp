#include <bits/stdc++.h>
using namespace std;

#define endl '\n'
#define v(i) vector<i>

#define eq(cur,target) cur.x == target.x && cur.y == target.y

struct coords {
	int x;
	int y;
};

void fast_io() {
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	#ifndef ONLINE_JUDGE
	(void)freopen("input.txt","r",stdin);
	#endif
}

v(v(char)) rec_path(v(v(coords)) parent, coords start, coords target, v(v(char)) grid) {
	coords cur = target;

	while (cur.x != -1 && cur.y != -1) {
		grid[cur.x][cur.y] = 'c';
		if (eq(cur,start)) break;
		cur = parent[cur.x][cur.y];
	}

	return grid;
}

bool is_valid(coords next, int rows, int cols) {
	return next.x >= 0 and next.x < rows and next.y >= 0 and next.y < cols;
}

v(v(char)) bfs_shortest_path(v(v(char)) grid, coords start, coords target) {
	int rows = grid.size();
	int cols = grid[0].size();

	v(int) dx = {-1,1,0,0};
	v(int) dy = {0,0,-1,1};

	queue<coords> q;
	v(v(bool)) visited(rows,v(bool)(cols,false));
	v(v(coords)) parent(rows,v(coords)(cols, {-1,-1}));

	q.push(start);
	visited[start.x][start.y] = true;

	while (!q.empty()) {
		coords cur = q.front();
		q.pop();

		if (eq(cur,target)) return rec_path(parent,start,target,grid);

		for (int i = 0; i < 4; ++i) {
			int nextr = cur.x + dx[i];
			int nextc = cur.y + dy[i];

			if (is_valid({nextr,nextc},rows,cols) and grid[nextr][nextc] != 'R' and !visited[nextr][nextc]) {
				visited[nextr][nextc] = true;
				parent[nextr][nextc] = cur;
				q.push({nextr,nextc});
			}
		}
	}

	return {};
}

void solve() {
	v(v(char)) grid(10,v(char)(10));

	coords target;
	coords start;

	for (int i = 0; i < 10; ++i) {
		for (int v = 0; v < 10; ++v) {
			cin >> grid[i][v];
			if (grid[i][v] == 'B') target = {i,v};
			else if (grid[i][v] == 'L') start = {i,v};
		}
	}

	v(v(char)) res = bfs_shortest_path(grid, start, target);

	for (int i = 0; i < 10; ++i) {
		for (int v = 0; v < 10; ++v) {
			cout << res[i][v];
		}
		cout << endl;
	}
}

int main() {
	fast_io();
	solve();
	return 0;
}
