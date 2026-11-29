class Solution {
public:
    vector<vector<int>> dis = {{-1,0},{1,0},{0,-1},{0,1}};

    void dfs(int i,int j,vector<vector<char>>& grid){
        int n = grid.size();
        int m = grid[0].size();
        grid[i][j] = '0';
        
        for(int k = 0;k<4;k++){
            int dx = i + dis[k][0];
            int dy = j + dis[k][1];

            if(dx>=0 && dy>=0 && dx<n && dy<m && grid[dx][dy]=='1'){
                dfs(dx,dy,grid);
            }
        }
    }

    int numIslands(vector<vector<char>>& grid) {
        int n = grid.size();
        int m = grid[0].size();
        int cnt = 0;
        for(int i = 0;i<n;i++){
            for(int j= 0;j<m;j++){
                if(grid[i][j]=='1'){
                    cnt++;
                    dfs(i,j,grid);
                }
            }
        }
        return cnt;
    }
};