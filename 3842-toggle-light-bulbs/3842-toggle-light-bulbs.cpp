class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& nums) {
        int n = nums.size();
        vector<int> ans;
        unordered_map<int, bool> m;
         for (int x : nums) {
            m[x] = !m[x];  
        }
        for (auto& [val, isOn] : m) {
            if (isOn) ans.push_back(val);
        }
        sort(ans.begin(), ans.end());
        return ans;
    }
};