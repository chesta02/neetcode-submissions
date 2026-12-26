class Solution {
public:
    int dfs(int i,int j,vector<vector<int>>&grid){
        int n=grid.size();
        int m=grid[0].size();

        if(i<0 || i>=n || j<0 || j>=m || grid[i][j]==0){
            return 0;
        }
        grid[i][j]=0;
        int area=1;
        area+=dfs(i+1,j,grid);
        area+=dfs(i-1,j,grid);
        area+=dfs(i,j+1,grid);
        area+=dfs(i,j-1,grid);
        return area;
    }
    int maxAreaOfIsland(vector<vector<int>>& grid) {
        int maxarea=0;
        int n=grid.size();
        int m=grid[0].size();
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(grid[i][j]==1){
                    int area=dfs(i,j,grid);
                    maxarea=max(area,maxarea);
                }
            }
        }
        return maxarea;
    }
};
