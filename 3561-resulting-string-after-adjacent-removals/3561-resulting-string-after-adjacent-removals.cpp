class Solution {
public:
    string resultingString(string s) {
        stack<char> st;
        for (int i = 0; i < s.size(); i++) {
            if (!st.empty()) {
                int diff = abs(st.top() - s[i]);
                if (diff == 1 || diff == 25) { 
                    st.pop();
                    continue;
                }
            }
            st.push(s[i]);
        }
        string str = "";
        while (!st.empty()) {
            str += st.top();
            st.pop();
        }
        reverse(str.begin(), str.end());
        return str;
    }
};