class Solution {
public:
    void solve(int i, int target, vector<int>& nums, vector<int>& current, vector<vector<int>>& ans){
        if(target == 0){
            ans.push_back(current);
            return;
        }
        if(i == nums.size() || target < 0){
            return;
        }

        current.push_back(nums[i]);
        solve(i, target-nums[i], nums, current, ans);
        current.pop_back();

        solve(i+1, target, nums, current, ans);
    }
    vector<vector<int>> combinationSum(vector<int>& nums, int target) {
        vector<vector<int>> ans;
        vector<int> current;

        solve(0, target, nums, current, ans);

        return ans;
    }
};
