class Solution {
public:
    string removeOuterParentheses(string s) {
        string ans = "";
        stack<char> st;
        for (char ch : s) {
            if(ch == '('){
                if(!st.empty()) ans+= ch;
                st.push(ch);

            }
            else if(ch==')'){
                if (!st.empty()) st.pop();
                if(!st.empty()) ans+=ch;
            }
        }
        return ans;
    }
};