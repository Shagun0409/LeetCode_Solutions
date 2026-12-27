class Solution {
public:
    int orangesRotting(vector<vector<int>>& grid) {
        int m = grid.size();
        int n = grid[0].size();
        int ans;
        queue<pair<pair<int, int>, int>> q;
        vector<vector<int>> visi(m, vector<int>(n, 0));
        int fresh = 0;
        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {
                if (grid[i][j] == 2) {

                    q.push({{i, j}, 0});
                    visi[i][j] = 2;
                }
                if (grid[i][j] == 1) {
                    fresh++;
                }
            }
        }

        int tm = 0;
        while (!q.empty() && fresh > 0) {
            int row = q.front().first.first;
            int col = q.front().first.second;
            int t = q.front().second;
            
            q.pop();

            for (int i = -1; i <= 1; i++) {
                for (int j = -1; j <= 1; j++) {
                    if (abs(i) + abs(j) != 1) {
                        continue;
                    }

                    int newr = row + i;
                    int newc = col + j;

                    if (newr >= 0 && newc >= 0 && newr < m && newc < n &&
                        visi[newr][newc] != 2 && grid[newr][newc] == 1) {
                        visi[newr][newc] = 2;
                        q.push({{newr, newc}, t + 1});
                        fresh--;

                        tm = max(tm, t+1);
                    }
                }
            }
        }
        if (fresh == 0) {
            return tm;
        } else {
            return -1;
        }
    }
};