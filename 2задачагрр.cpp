#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, m;
    cin >> n >> m;
    vector<vector<long long>> a(n, vector<long long>(m));
    for (auto &row : a)
        for (auto &x : row) cin >> x;

    vector<vector<long long>> dp(n, vector<long long>(m));
    vector<vector<char>> parent(n, vector<char>(m, 0));
    dp[0][0] = a[0][0];

    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < m; ++j) {
            if (i == 0 && j == 0) continue;
            if (i == 0) {
                dp[i][j] = dp[i][j - 1] + a[i][j];
                parent[i][j] = 'R';
            } else if (j == 0) {
                dp[i][j] = dp[i - 1][j] + a[i][j];
                parent[i][j] = 'D';
            } else if (dp[i - 1][j] > dp[i][j - 1]) {
                dp[i][j] = dp[i - 1][j] + a[i][j];
                parent[i][j] = 'D';
            } else {
                dp[i][j] = dp[i][j - 1] + a[i][j];
                parent[i][j] = 'R';
            }
        }
    }

    string path;
    int i = n - 1, j = m - 1;
    while (i != 0 || j != 0) {
        char move = parent[i][j];
        path += move;
        if (move == 'D') --i;
        else --j;
    }
    reverse(path.begin(), path.end());

    cout << dp[n - 1][m - 1] << '\n';
    for (int k = 0; k < (int)path.size(); ++k) {
        if (k) cout << ' ';
        cout << (path[k] == 'D' ? "D" : "R");
    }
    cout << '\n';
    return 0;
}
