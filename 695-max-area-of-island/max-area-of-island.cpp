class Solution {
public:
    int bfs(vector<vector<int>>& visi, vector<vector<int>>& grid, int r,
             int c) {
        visi[r][c] = 1;

        queue < pair<int, int>> q;

        q.push({r, c});
        int area=1;
        while (!q.empty()) {

            int m = grid.size();
            int n = grid[0].size();
            int row = q.front().first;
            int col = q.front().second;
q.pop();
            for (int i = -1; i <= 1; i++) {
                for (int j = -1; j <= 1; j++) {

                    if (abs(i) + abs(j) != 1) {
                        continue;
                    }
                    int newr = row + i;
                    int newc = col + j;

                    if(newr>=0 && newc>=0 && newr<m && newc<n && visi[newr][newc]!=1 && grid[newr][newc]== 1){
                        visi[newr][newc]=1;
                        q.push({newr,newc});
                        area++;
                    }
                }
            }
            
        }
        return area;
    }
    int maxAreaOfIsland(vector<vector<int>>& grid) {

        int c = 0;
        int m = grid.size();
        int n = grid[0].size();
        int maxarea=0;
        vector<vector<int>> visi(m, vector<int>(n, 0));
        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {
                if (grid[i][j] == 1 && !visi[i][j]) {
                int ans=    bfs(visi, grid, i, j);
                    c++;
                    maxarea=max(maxarea,ans);
                }
            }
        }
        return maxarea;
    }
};