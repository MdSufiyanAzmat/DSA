class Solution {
public:
    vector<int> memo;  // -1 = unknown, 0 = false, 1 = true

    bool helper(vector<int>& nums, int i) {
        if (i >= nums.size() - 1) return true;      // reached or passed end
        if (memo[i] != -1) return memo[i];          // cache hit

        int val = nums[i];
        for (int j = 1; j <= val; j++) {
            if (helper(nums, i + j)) {
                return memo[i] = 1;                 // cache true
            }
        }
        return memo[i] = 0;                         // cache false
    }

    bool canJump(vector<int>& nums) {
        memo.assign(nums.size(), -1);
        return helper(nums, 0);
    }
};