class Solution {
public:
    void solve(int i, vector<int>& nums, vector<int>& ds,
               vector<vector<int>>& ans) {

        // Base case
        if (i == nums.size()) {
            ans.push_back(ds);
            return;
        }

        // Pick
        ds.push_back(nums[i]);
        solve(i + 1, nums, ds, ans);

        // Not pick
        ds.pop_back();
        solve(i + 1, nums, ds, ans);
    }
    vector<vector<int>> subsets(vector<int>& nums) {
        vector<vector<int>> ans;
        vector<int> ds;

        solve(0, nums, ds, ans);

        return ans;
    }
};