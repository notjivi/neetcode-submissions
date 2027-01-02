class Solution {
public:
    int k = 0;
    void cl(vector<vector<int>>& grid, int i, int j){
        k++;
        grid[i][j] = 0;
        if(i<grid.size()-1){
            if(grid[i+1][j]==1){
                cl(grid, i+1, j);
            }
            
        }
        if(i>0){
            if(grid[i-1][j]==1){
                cl(grid, i-1, j);
            }
            
        }
        if(j<grid[0].size()-1){
            if(grid[i][j+1]==1){
                cl(grid, i, j+1);
            }
            
        }
        if(j>0){
            if(grid[i][j-1]==1){
                cl(grid, i, j-1);
            }
            
        }
        
        
    }
    int maxAreaOfIsland(vector<vector<int>>& grid) {
        int count = 0;
        int maxk=0;
        for(int i = 0; i<grid.size(); i++){
            for (int j = 0; j<grid[i].size(); j++){
                if(grid[i][j] == 1){
                    count++;
                    cl(grid, i, j);
                    maxk = max(k, maxk);
                    k=0;
                }
            }
        }
        return maxk;
    }
};
