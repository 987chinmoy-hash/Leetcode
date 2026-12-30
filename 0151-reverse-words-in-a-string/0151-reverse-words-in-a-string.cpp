class Solution {
public:
    string reverseWords(string s) {
        int i =0 , n = s.size();
        reverse(s.begin(),s.end());
        string ans;
        for(i=0;i<n;i++){
            while(i<n && s[i]==' ') i++;
            if(i>=n) break;
            string word ;
            while(i<n && s[i]!=' ') word +=s[i++];
            reverse(word.begin(),word.end());
            if(ans.size()>0) ans+= ' '+ word;
            else ans+=word;
        }
        return ans;
        
   
    }
};