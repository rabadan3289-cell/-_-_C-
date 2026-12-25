#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    vector<vector<string>> a(n, vector<string>(n));
    int sz = -1, sx = -1, sy = -1;

    for (int z = 0; z < n; ++z) {
        for (int x = 0; x < n; ++x) {
            cin >> a[z][x];
            for (int y = 0; y < n; ++y) {
                if (a[z][x][y] == 'S') {
                    sz = z; sx = x; sy = y;
                }
            }
        }
    }

    const int dz[] = {1, -1, 0, 0, 0, 0};
    const int dx[] = {0, 0, 1, -1, 0, 0};
    const int dy[] = {0, 0, 0, 0, 1, -1};

    vector<vector<vector<int>>> dist(
        n, vector<vector<int>>(n, vector<int>(n, -1))
    );

    queue<tuple<int, int, int>> q;
    dist[sz][sx][sy] = 0;
    q.push({sz, sx, sy});

    while (!q.empty()) {
        auto [z, x, y] = q.front();
        q.pop();

        if (z == 0) {
            cout << dist[z][x][y] << '\n';
            return 0;
        }

        for (int k = 0; k < 6; ++k) {
            int nz = z + dz[k], nx = x + dx[k], ny = y + dy[k];
            if (nz < 0 || nz >= n || nx < 0 || nx >= n ||
                ny < 0 || ny >= n) continue;
            if (a[nz][nx][ny] == '#' || dist[nz][nx][ny] != -1) continue;

            dist[nz][nx][ny] = dist[z][x][y] + 1;
            q.push({nz, nx, ny});
        }
    }

    return 0;
}
