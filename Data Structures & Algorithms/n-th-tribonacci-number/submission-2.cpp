class Solution {
public:
    int tribonacci(int n) {
        vector<int> mp(38, -1);
        mp[0] = 0;
        mp[1] = 1;
        mp[2] = 1;
        for(int i=3;i<38;i++){
            mp[i] = mp[i-3] + mp[i-2] +mp[i-1];
        }
        return mp[n];
    }
};