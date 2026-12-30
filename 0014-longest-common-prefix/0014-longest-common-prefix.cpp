class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        int n = strs.size();
        int m = strs[0].size();
        string prefix = "";
        if(n == 1) return strs[0];
        for(int i=0; i<m; i++){
            char current = strs[0][i];
            for(int j=1; j<n; j++){
                if(current != strs[j][i]){
                    return prefix;
                }
            }
                prefix += current;
        }
        return prefix;
    }
};