class Solution {
public:
    void DFS(vector<int>& nums, int idx, int cur, int& re){
        if(idx==nums.size()){
            re += cur;
            return;
        }
        DFS(nums, idx+1, cur, re);
        DFS(nums, idx+1, cur^nums[idx], re);
    }
    int subsetXORSum(vector<int>& nums) {
        int re = 0;
        DFS(nums, 0, 0, re);
        return re;
    }
};