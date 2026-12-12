class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int maxi1 = INT_MIN;
        int maxi2 = INT_MIN;
        long long ans = 0;
        for(int i=0; i<nums.size(); i++){
            if(nums[i] < 0){
                nums[i] = -nums[i];
            }
        }
        for(int i=0; i<nums.size(); i++){
            if(nums[i] > maxi1){
                maxi1 = nums[i];
            }
            if(nums[i] > maxi2){
                maxi1 = maxi2;
                maxi2 = nums[i];
            }
        }
        ans = 1LL * maxi1 * maxi2 * 1e5;
        return ans;
    }
};