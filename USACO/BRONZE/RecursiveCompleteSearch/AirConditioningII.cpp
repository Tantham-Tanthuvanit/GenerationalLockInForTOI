// idea 1: generate permutations of air conditioners that are to be used and
// check if all the cows are happy

#include <bits/stdc++.h>
using namespace std;

#define endl '\n'
#define v(i) vector<i>

struct air_conditioning {
  int s;
  int e;
  int t;
  int m;
};

void fast_io() {
  ios_base::sync_with_stdio(false);
  cin.tie(nullptr);
}

void solve() {
  int n, m;
  cin >> n >> m;
  v(int) stalls(100, 0);
  v(air_conditioning) acs(m);

  int ans = INT_MAX;

  for (int i = 0; i < n; ++i) {
    int s, e, t;
    cin >> s >> e >> t;
    fill(stalls.begin() + s - 1, stalls.begin() + e, t);
  }

  for (int i = 0; i < m; ++i)
    cin >> acs[i].s >> acs[i].e >> acs[i].t >> acs[i].m;

  for (int mask = 0; mask < (1 << m); mask++) {
    v(air_conditioning) subset;

    for (int i = 0; i < m; ++i) {
      if (mask & (1 << i)) {
        subset.push_back(acs[i]);
      }
    }

    v(int) coverage(100, 0);
    int price = 0;
    // generate coverage map;
    for (int i = 0; i < subset.size(); ++i) {
      for (int v = subset[i].s - 1; v < subset[i].e; ++v)
        coverage[v] += subset[i].t;
      price += subset[i].m;
    }

    bool works = true;
    for (int i = 0; i < 100; ++i) {
      if (coverage[i] < stalls[i]) {
        works = false;
        break;
      }
    }

    if (works)
      ans = min(ans, price);
  }

  cout << ans << endl;
}

int main() {
  fast_io();
  solve();
  return 0;
}
