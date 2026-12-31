class Solution {
public:
    string convert(string s, int n) {
         if (n == 1) return s;   
        vector<vector<char>> m(n, vector<char> (s.size(), '*'));
        int val = 0;
        int down = 1;
        for(int i=0; i<s.size(); i++){
            m[val][i] = s[i];
            if(val == 0){
                down = 1;
            }
            if(val == n - 1){
                down = -1;
            }
            val += down;
        }
        string ans = "";
        for(int i=0; i<n; i++){
            for(int j=0; j<s.size(); j++){
                if(m[i][j] != '*' ) ans += m[i][j];
            }
        }
        return ans;
    }
};