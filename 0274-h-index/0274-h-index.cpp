class Solution {
public:
    int hIndex(vector<int>& citations) {
        int n = citations.size();
        vector<int> count(n + 1, 0);
        
        
        for (int i = 0; i < n; i++) {
            if (citations[i] >= n) {
                ++count[n];
            } else {
                ++count[citations[i]];
            }
        }
        
 
        int papers = 0;
        for (int h = n; h >= 0; h--) {
            papers += count[h];
            if (papers >= h) {
                return h;
            }
        }
        
        return 0;
    }
};