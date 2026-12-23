class Solution {
public:
    vector<vector<int>> combinationSum(vector<int>& nums, int target) {
        vector<int> tmp;
        vector<vector<int>> res;
        dfs(0, nums, target, tmp, res);
        return res;
    }

    void dfs(int i, const vector<int>& nums, int target, vector<int>& tmp, vector<vector<int>>& res){
        if(target==0){
            res.push_back(tmp);
            return;
        }
        if(target<0 || i>=nums.size()){
            return;
        }
        tmp.push_back(nums[i]);
        dfs(i, nums, target-nums[i], tmp, res);
        tmp.pop_back();

        dfs(i+1, nums, target, tmp, res);
        
        return;
    }
};
