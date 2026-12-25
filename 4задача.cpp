#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;
    vector<vector<int>> g(n, vector<int>(n));
    for (auto &row : g)
        for (int &x : row) cin >> x;

    int s, t;
    cin >> s >> t;
    --s; --t;

    vector<int> dist(n, -1);
    queue<int> q;
    dist[s] = 0;
    q.push(s);

    while (!q.empty()) {
        int v = q.front();
        q.pop();
        if (v == t) break;

        for (int u = 0; u < n; ++u) {
            if (g[v][u] && dist[u] == -1) {
                dist[u] = dist[v] + 1;
                q.push(u);
            }
        }
    }

    cout << dist[t] << '\n';
    return 0;
}
