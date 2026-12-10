#include <bits/stdc++.h>
using namespace std;

#define endl '\n'
#define vec(i) vector<i>
#define BOARD_SIZE 8

void fast_io() {
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	#ifndef ONLINE_JUDGE
	(void)freopen("input.txt","r",stdin);
	#endif
}

void rec(int n, vec(string)& board, set<int>& occCols, set<int>& diag1, set<int>& diag2, int& cnt) {
	if (n == 8) {
		cnt++;
		return;
	}	

	for (int i = 0; i < BOARD_SIZE; ++i) {
		if (board[n][i] == '*') continue;

		bool col_occupied = occCols.find(i) != occCols.end();
		bool diag1_occupied = diag1.find(n-i) != diag1.end();
		bool diag2_occupied = diag2.find(n+i) != diag2.end();

		if (!col_occupied && !diag1_occupied && !diag2_occupied) {
			occCols.emplace(i);
			diag1.emplace(n-i);
			diag2.emplace(n+i);
			rec(n+1, board, occCols, diag1, diag2, cnt);
			occCols.erase(i);
			diag1.erase(n-i);
			diag2.erase(n+i);
		}
	}

	return;
}

void solve() {
	vec(string) board(8);
	for (int i = 0; i < 8; ++i) cin >> board[i];

	int ans = 0;
	set<int> occC;
	set<int> diag1;
	set<int> diag2;

	rec(0,board,occC,diag1,diag2,ans);

	cout << ans << endl;
}

int main() {
	fast_io();
	solve();
	return 0;
}
