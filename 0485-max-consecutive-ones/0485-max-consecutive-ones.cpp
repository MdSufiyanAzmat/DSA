class Solution {
public:
    int findMaxConsecutiveOnes(vector<int>& nums) {
        int curr = 0;
        int maxi = 0;
        for(int i=0; i<nums.size(); i++){
            if(nums[i] == 1){
                curr = curr + 1;
            }else{
                maxi = max(maxi, curr);
                curr = 0;
            }
        }
        maxi = max(maxi, curr);
        return maxi;
    }
};