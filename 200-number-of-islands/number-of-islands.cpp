
class Solution {
public:
    void bfs(int row, int col, vector<vector<char>>& grid,
             vector<vector<bool>>& vis) {

        int n = grid.size();
        int m = grid[0].size();

        queue<pair<int,int>> q;
        q.push({row, col});
        vis[row][col] =true;

        while(!q.empty()){
            int r = q.front().first;
            int c = q.front().second;
            q.pop();
            if(r-1 >= 0 && grid[r-1][c] == '1' && !vis[r-1][c]){
                vis[r-1][c] = true;
                q.push({r-1,c});
            }
            if(r+1 < n && grid[r+1][c] == '1' && !vis[r+1][c]){
                vis[r+1][c] = true;
                q.push({r+1,c});
            }
            if(c-1>=0 && grid[r][c-1]== '1' && !vis[r][c-1]){
                vis[r][c-1] =true;
                q.push({r,c-1});
            }
            if(c+1<m && grid[r][c+1]=='1' && !vis[r][c+1]){
                vis[r][c+1] = true;
                q.push({r,c+1});
            }
        }
    }

    int numIslands(vector<vector<char>>& grid) {
        int n = grid.size();
        int m = grid[0].size();

        vector<vector<bool>> vis(n, vector<bool>(m,false));

        int count =0;

        for(int i=0;i<n;i++) {
            for(int j =0;j<m;j++) {
                if(grid[i][j]=='1' && !vis[i][j]) {
                    count++;
                    bfs(i,j,grid,vis);
                }
            }
        }

        return count;
    }
};
