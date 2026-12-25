#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, m, sx, sy, q;
    cin >> n >> m >> sx >> sy >> q;

    vector<pair<int, int>> fleas(q);
    for (auto &[x, y] : fleas) cin >> x >> y;

    vector<vector<int>> dist(n, vector<int>(m, -1));
    const int dx[] = {-2, -2, -1, -1, 1, 1, 2, 2};
    const int dy[] = {-1, 1, -2, 2, -2, 2, -1, 1};

    queue<pair<int, int>> bfs;
    dist[sx - 1][sy - 1] = 0;
    bfs.push({sx - 1, sy - 1});

    while (!bfs.empty()) {
        auto [x, y] = bfs.front();
        bfs.pop();

        for (int k = 0; k < 8; ++k) {
            int nx = x + dx[k], ny = y + dy[k];
            if (nx >= 0 && nx < n && ny >= 0 && ny < m &&
                dist[nx][ny] == -1) {
                dist[nx][ny] = dist[x][y] + 1;
                bfs.push({nx, ny});
            }
        }
    }

    long long answer = 0;
    for (auto [x, y] : fleas) {
        int d = dist[x - 1][y - 1];
        if (d == -1) {
            cout << -1 << '\n';
            return 0;
        }
        answer += d;
    }

    cout << answer << '\n';
    return 0;
}
