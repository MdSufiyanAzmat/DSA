class Solution {
public:
    int lengthOfLastWord(string s) {
     int n = s.size();
     string ans = "";
     for(int i=n-1; i>=0; i--){
        if(ans == "" && s[i] == ' '){
            continue;
        }
        else if(s[i] == ' '){
            break;
        }
        ans += s[i];
     }
     int val = ans.size();
     return val;
    }
};