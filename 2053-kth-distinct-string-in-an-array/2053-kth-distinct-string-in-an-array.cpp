class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        int n = arr.size();
        vector<string> vec;
        for(int i=0; i<n; i++){
            int count = 0;
            string str = arr[i];
            for(int j=0; j<n; j++){
                if(str == arr[j]){
                    count++;
                }
            }
            if(count == 1){
                vec.push_back(str);
            }
        }
        return vec.size() < k ? "" : vec[k-1];
    }
};