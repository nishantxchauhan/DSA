class Solution {
public:
    vector<vector<int>> vec;

    int solve(vector<int>& nums, int idx, int can) {
        if (idx == nums.size()) {
            return 0;
        }

        if (vec[idx][can] != -1) {
            return vec[idx][can];
        }

        if (can == 0) {
            return vec[idx][can] = solve(nums, idx + 1, 1);
        }

        int notskip = nums[idx] + solve(nums, idx + 1, 0);
        int skip = solve(nums, idx + 1, 1);

        return vec[idx][can] = max(skip, notskip);
    }

    int rob(vector<int>& nums) {
        vec.assign(nums.size(), vector<int>(2, -1));
        return solve(nums, 0, 1);
    }
};