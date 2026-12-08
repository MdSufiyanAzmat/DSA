class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        vector<long long> prefix(n);
        vector<long long> suffix(n);

        prefix[0] = nums[0];
        for (int i = 1; i < n; i++)
            prefix[i] = prefix[i-1] + nums[i];

        suffix[n-1] = 0;
        for (int i = n-2; i >= 0; i--)
            suffix[i] = suffix[i+1] + nums[i+1];

        int ans = 0;
        long long mini = LLONG_MAX;

        for (int i = 0; i < n; i++) {
            long long pre = prefix[i] / (i + 1);
            long long suf = (i == n-1) ? 0 : suffix[i] / (n - i - 1);
            long long val = llabs(pre - suf);
            if (val < mini) {
                mini = val;
                ans = i;
            }
        }
        return ans;
    }
};