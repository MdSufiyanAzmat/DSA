class Solution {
public:
    int minimumSum(vector<int>& nums) {
      int mini = INT_MAX;
      int n = nums.size();
      for(int j=1; j<n-1; j++){
        for(int i=0; i<j; i++){
            for(int k=j+1; k<n; k++){
                if(nums[i] < nums[j] && nums[k] < nums[j]){
                    int sum = nums[i] + nums[j] + nums[k];
                    mini = min(mini, sum);
                }
            }
        }
      }
      return mini == INT_MAX ? -1 : mini;
    }
};