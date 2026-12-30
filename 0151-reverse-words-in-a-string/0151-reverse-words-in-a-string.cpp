class Solution {
public:
    string reverseWords(string s) {
        int i =0 , n = s.size();
        vector<string> words;
        while(i<n){
            while(i<n && s[i]==' ') i++;
            if(i>=n) break;
            string w ;
            while(i<n && s[i]!=' ') w +=s[i++];
            words.push_back(w); 
        }
        reverse(words.begin(), words.end());
        string resut;
        for(int j=0;j<(int)words.size();j++){
            if(j>0) resut += ' ';
            resut += words[j];
            
        }
        return resut;
    }
};