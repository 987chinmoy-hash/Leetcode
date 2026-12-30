class Solution {
public:
    bool isPalindrome(string s) {
        int n = s.size();
        string a;
        for(int i =0;i<n;i++){
            if(isalnum(s[i])) a+=tolower(s[i]);
        }
        string b=a;
        reverse(b.begin(),b.end());
        if(b==a) return true;
        else return false;
        
    }
};