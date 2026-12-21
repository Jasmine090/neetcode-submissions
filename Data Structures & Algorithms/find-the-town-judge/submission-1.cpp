class Solution {
public:
    int findJudge(int n, vector<vector<int>>& trust) {
        vector<vector<bool>> mp(n+1, vector<bool>(n+1, false));
        for(int i=0;i<trust.size();i++){
            mp[trust[i][0]][trust[i][1]] = true;
        }
        for(int i=1;i<n+1;i++){
            bool test = true;
            for(int j=1;j<n+1;j++){
                if((i!=j && !mp[j][i]) || (mp[i][j])){
                    test = false;
                    break;
                } 
            }
            if(test) return i;
        }
        return -1;
    }
};