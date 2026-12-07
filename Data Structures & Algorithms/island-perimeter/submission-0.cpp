class Solution {
public:
    int islandPerimeter(vector<vector<int>>& grid) {
        int m = grid.size();
        int n = grid[0].size();
        int re = 0;
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if(!grid[i][j]) continue;
                if(i-1<0 || (i-1>=0 && !grid[i-1][j])){
                    re++;
                }
                if(i+1>=m || (i+1<m && !grid[i+1][j])){
                    re++;
                }
                if(j-1<0 || (j-1>=0 && !grid[i][j-1])){
                    re++;
                }
                if(j+1>=n || (j+1<n && !grid[i][j+1])){
                    re++;
                }
            }
        }
        return re;
    }
};