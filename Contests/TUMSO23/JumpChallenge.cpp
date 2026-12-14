#include <bits/stdc++.h>
using namespace std;

#define v(i) vector<i>
#define endl '\n'
#define int long long

void fast_io() {
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	#ifndef ONLINE_JUDGE
	(void)freopen("input.txt","r",stdin);
	#endif
}

void solve() {
	int S,H,K,L,n,ans=0;
	cin >> S >> H >> K >> L >> n;

	if (H == K && S < K) {
		int ans = 0;
		while (S <= L) {
			S += K;
			cout << S;
			ans++;
		}
		cout << ans;
		return;
	}

	unordered_map<int,bool> m;
	for(int i=0;i<n;i++){
		int wow;
		cin >> wow;
		m[wow] = true;
	}


	int now=S;
	while(now<=L){
		ans+=1;
		if(m[now]) {
			now = now+H;
		}else{
			now = now+K;
		}
	}
	cout << ans;
}

signed main() {
	fast_io();
	solve();
	return 0;
}
