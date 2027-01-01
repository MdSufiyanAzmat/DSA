class Solution {
public:
    int arithmeticTriplets(vector<int>& nums, int diff) {
       int n = nums.size() ;
       int ans = 0;
       for(int i=0; i<n; i++){
        if((find(nums.begin(), nums.end(), nums[i] + diff) != nums.end()) &&
            (find(nums.begin(), nums.end(), nums[i] + (2 * diff)) != nums.end())){
                ans++;
            }
       }
       return ans;
    }
};