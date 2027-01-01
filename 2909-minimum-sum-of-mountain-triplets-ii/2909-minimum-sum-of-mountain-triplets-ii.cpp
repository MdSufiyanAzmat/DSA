class Solution {
public:
    int minimumSum(vector<int>& nums) {
        int n = nums.size();
        vector<int> pref(n, INT_MAX), suff(n, INT_MAX);

        for (int i = 1; i < n; i++)
            pref[i] = min(pref[i-1], nums[i-1]);

        for (int i = n - 2; i >= 0; i--)
            suff[i] = min(suff[i+1], nums[i+1]);

        int mini = INT_MAX;
        for (int j = 1; j < n - 1; j++) {
            if (pref[j] < nums[j] && suff[j] < nums[j])
                mini = min(mini, pref[j] + nums[j] + suff[j]);
        }
        return mini == INT_MAX ? -1 : mini;
    }
};