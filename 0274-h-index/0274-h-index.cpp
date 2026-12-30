class Solution {
public:
    int hIndex(vector<int>& citations) {
        sort(citations.begin(), citations.end());
        int h = 0;
        int n = citations.size();
        while(1){
            vector<int> nums;

            for(int i=0; i<n; i++){
                if(citations[i] >= h){
                    nums.push_back(citations[i]);
                }
            }

            if(nums.size() < h){
                break;
            }
            h++;
        }
        return h - 1;
    }
};