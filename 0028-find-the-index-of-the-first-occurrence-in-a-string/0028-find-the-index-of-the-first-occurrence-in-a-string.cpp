class Solution {
public:
    int strStr(string h, string n) {
        int m = n.size();
        for(int i=0; i<h.size(); i++){
            if(h.substr(i, m) == n){
                return i;
            }
        }
        return -1;
    }
};