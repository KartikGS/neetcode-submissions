class Solution {
public:
        unordered_map<int, int> cnt;
        unordered_map<int, int> present;
    
    int longestConsecutive(vector<int>& nums) {
        if(nums.size() == 0) return 0;
        for(int i=0; i<nums.size(); i++) present[nums[i]] = i;
        for(int i=0; i<nums.size(); i++) dfs(i, nums);
        int res = 0;
        for(auto item: cnt){
            res = max(res, item.second);
        }
        return res;
    }

    int dfs(int i, const vector<int>& nums){
        if(cnt.count(nums[i])) return cnt[nums[i]];
        if(present.count(nums[i]+1)) cnt[nums[i]] = 1+dfs(present[nums[i]+1], nums);
        else cnt[nums[i]] = 1;
        return cnt[nums[i]];
    }
};

//0-3
//3-5
//2-7
//5-5
//4-8
//6-3
//1-2
//7