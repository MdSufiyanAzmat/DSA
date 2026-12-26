class Solution {
public:
    vector<int> memo;  
    bool helper(vector<int>& nums, int i) {
        if (i >= nums.size() - 1) return true;      
        if (memo[i] != -1) return memo[i];          

        int val = nums[i];
        for (int j = 1; j <= val; j++) {
            if (helper(nums, i + j)) {
                return memo[i] = 1;                 
            }
        }
        return memo[i] = 0;                         
    }

    bool canJump(vector<int>& nums) {
        memo.assign(nums.size(), -1);
        return helper(nums, 0);
    }
};