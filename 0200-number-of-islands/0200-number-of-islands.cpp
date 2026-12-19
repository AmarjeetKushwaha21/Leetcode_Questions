class Solution {
public:
    class Pair {
    public:
        int x;
        int y;
        Pair(int r, int c) {
            x = r;
            y = c;
        }
    };
    void BFS(int r, int c, vector<vector<char>>& grid,
             vector<vector<bool>>& vist) {
        int n = grid.size();
        int m = grid[0].size();
        queue<Pair> q;
        q.push({r, c});
        vist[r][c] = true;
        while (!q.empty()) {
            Pair temp = q.front();
            q.pop();
            int i = temp.x;
            int j = temp.y;
            if (i == 0 && j == 0) {
                if ( j+1<m && grid[i][j + 1] == '1' && !vist[i][j+1]) {
                    q.push({i, j + 1});
                    vist[i][j + 1] = true;
                }
                if (i+1< n && grid[i + 1][j] == '1' && !vist[i+1][j]) {
                    q.push({i + 1, j});
                    vist[i + 1][j] = true;
                }
            } else if (i == 0 && j != 0) {
                if (j+1<m && grid[i][j + 1] == '1' && !vist[i][j+1]) {
                    q.push({i, j + 1});
                    vist[i][j + 1] = true;
                }
                if (i+1<n && grid[i + 1][j] == '1' && !vist[i+1][j]) {
                    q.push({i + 1, j});
                    vist[i + 1][j] = true;
                }
                if (j-1>=0 && grid[i][j-1] == '1' && !vist[i][j-1]) {
                    q.push({i, j - 1});
                    vist[i][j - 1] = true;
                }
            } else if (j == 0 && i != 0) {
                if (j+1<m && grid[i][j + 1] == '1' && !vist[i][j+1]) {
                    q.push({i, j + 1});
                    vist[i][j + 1] = true;
                }
                if (i+1< n && grid[i + 1][j] == '1' && !vist[i+1][j]) {
                    q.push({i + 1, j});
                    vist[i + 1][j] = true;
                }
                if ( i-1>=0 && grid[i-1][j] == '1' && !vist[i-1][j]) {
                    q.push({i - 1, j});
                    vist[i - 1][j] = true;
                }
            } else {
                if (j+1<m && grid[i][j + 1] == '1' && !vist[i][j+1]) {
                    q.push({i, j + 1});
                    vist[i][j + 1] = true;
                }
                if (i+1<n && grid[i + 1][j] == '1' && !vist[i+1][j]) {
                    q.push({i + 1, j});
                    vist[i + 1][j] = true;
                }
                if (i-1>=0 && grid[i - 1][j] == '1' && !vist[i-1][j]) {
                    q.push({i - 1, j});
                    vist[i - 1][j] = true;
                }
                if (j-1>=0 && grid[i][j - 1] == '1' && !vist[i][j-1]) {
                    q.push({i, j - 1});
                    vist[i][j - 1] = true;
                }
            }
        }
    }
int numIslands(vector<vector<char>>& grid) {
    int n = grid.size();
    int m = grid[0].size();
    int count = 0;
    vector<vector<bool>> vist(n, vector<bool>(m, false));
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            if (grid[i][j] == '1' && vist[i][j] == false) {
                BFS(i, j, grid, vist);
                count++;
            }
        }
    }
    return count;
}
};