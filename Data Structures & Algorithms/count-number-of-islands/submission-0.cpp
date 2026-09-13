class Solution {
    private:
    void dfs(int row,int col,int delrow[],int delcol[],vector<vector<int>>&visited,vector<vector<char>>&grid){
        int n=grid.size();
        int m=grid[0].size();
        visited[row][col]=1;
        for(int i=0;i<4;i++){
            int nrow=row+delrow[i];
            int ncol=col+delcol[i];
            if(nrow>=0 && nrow<n && ncol>=0 && ncol<m && !visited[nrow][ncol] && grid[nrow][ncol]=='1'){
                dfs(nrow,ncol,delrow,delcol,visited,grid);
            }
        }
    }
public:
    int numIslands(vector<vector<char>>& grid) {
        int n=grid.size();
        int m=grid[0].size();
        int cnt=0;
        vector<vector<int>>visited(n,vector<int>(m,0));
        int delrow[]={-1,0,1,0};
        int delcol[]={0,1,0,-1};
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(!visited[i][j] && grid[i][j]=='1'){
                    cnt++;
                    dfs(i,j,delrow,delcol,visited,grid);
                }
            }
        }
        return cnt;
    }
};
