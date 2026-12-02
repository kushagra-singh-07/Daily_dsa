class Solution {
public:
    int maxDistance(vector<vector<int>>& grid) {
        int n=grid.size();
        int m=grid[0].size();

        vector<vector<int>> ans(n,vector<int>(m,-1));
        int dis=-1;
        queue<pair<int,int>> q;

        int dx[]={-1,1,0,0};
        int dy[]={0,0,-1,1};

        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(grid[i][j]==1){
                    q.push({i,j});
                    ans[i][j]=0;
                }
            }
        }
        if(q.empty() || q.size()==n*m) return -1;
        while(!q.empty()){
            auto[x,y]=q.front();
            q.pop();

            for(int k=0;k<4;k++){
                int nx=x+dx[k];
                int ny=y+dy[k];

                if(nx>=0 && nx<n && ny>=0 && ny<m && ans[nx][ny]==-1){
                    ans[nx][ny]=ans[x][y]+1;
                    q.push({nx,ny});
                }
            }
        }

        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                dis=max(dis,ans[i][j]);
            }
        }
        return dis;
    }
};