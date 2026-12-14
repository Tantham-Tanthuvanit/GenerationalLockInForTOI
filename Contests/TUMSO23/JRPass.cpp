#include <bits/stdc++.h>
#include <queue>
using namespace std;

#define v(i) vector<i>
#define endl '\n'
#define int long long
#define pii pair<int,int>

struct edge {
	int src;
	int dest;
	int fare;
	int power;

};

struct trip {
	edge e;
	int pwr_rem;
};

void fast_io() {
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	#ifndef ONLINE_JUDGE
	(void)freopen("input.txt","r",stdin);
	#endif
}

void solve() {
	int n,m,p;
	v(v(edge)) adj(n);

	v(int) food(n);
	for (int i = 0; i < n; ++i) cin >> food[i];
	
	for (int i = 0; i < m; ++i) {
		int src,dest,fare,pwr;
		cin >> src >> dest >> fare >> pwr;
		adj[src - 1].push_back({src,dest,fare,pwr});
	}

	int src,dest;
	cin >> src >> dest;

	// dijkstra
	// sort by power -> cost -> dest
	priority_queue<pair<int,pair<int,int>>> pq;	
	v(bool) visited(n,false);
	v(int) cost(n); // store min cost
	v(int) pwr(n); // store max rem power
	
	pq.push({p,{0,src-1}});
	visited[src-1] = true;
	cost[src-1] = 0;
	pwr[src-1] = p;

	while (!pq.empty()) {
		pair<int,pair<int,int>> cur = pq.top();

		int src = cur.second.second;
		int pwer = cur.first;
		int cost = cur.second.first;

		for (auto neigh : adj[src-1]) {
			if (!visited[neigh.dest - 1]) {
				visited[neigh.dest - 1] = true;
				
				if (pwer - neigh.power <= 0) {
					pwer = p;
					cost += food[neigh.dest - 1];
				}

				cost += neigh.fare;
				pwr[neigh.dest - 1] = max(pwr[neigh.dest - 1], pwr[neigh.dest - 1] - pwer);
			}
		}
	}
}

signed main() {
	fast_io();
	solve();
	return 0;
}
