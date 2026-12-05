Problem Link : https://www.codechef.com/problems/DEVJERRY

#include<bits/stdc++.h>
using namespace std;
using ll = long long;

void solve() {
  int n, sx, sy, ex, ey, bx, by;
  cin >> n >> sx >> sy >> ex >> ey >> bx >> by;
  const int INF = 1e9;
  vector<vector<int>> dist(n, vector<int> (n, INF));
  queue<pair<int, int>> q;
  q.push({sx - 1, sy - 1});
  dist[sx - 1][sy - 1] = 0;
  vector<int> dr = {-1, 0, 1, 0};
  vector<int> dc = {0, 1, 0, -1};
  while (!q.empty()) {
    auto [r, c] = q.front();
    q.pop();
    for (int d = 0; d < 4; d++) {
      int nr = r + dr[d];
      int nc = c + dc[d];
      if (nr < 0 || nr >= n || nc < 0 || nc >= n) continue;
      if (nr == bx - 1 && nc == by - 1) continue;
      if (dist[r][c] + 1 < dist[nr][nc]) {
        dist[nr][nc] = 1 + dist[r][c];
        q.push({nr, nc});
      }
    }
  }
  cout << dist[ex - 1][ey - 1] << '\n';
}
int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  int t;
  cin >> t;
  while (t--) {
    solve();
  }
  return 0;
}
