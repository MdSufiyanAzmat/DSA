class Solution {
public:
    vector<int> arrayChange(vector<int>& nums,
                            vector<vector<int>>& operations) {
        unordered_map<int, int> m;
        for (int i = 0; i < nums.size(); i++) {
            m[nums[i]] = i;
        }
        for (auto& it : operations) {
            int first = it[0];
            int sec = it[1];
            int idx = m[first];
            nums[idx] = sec;
            m.erase(first);
            m[sec] = idx;
        }
        return nums;
    }
};