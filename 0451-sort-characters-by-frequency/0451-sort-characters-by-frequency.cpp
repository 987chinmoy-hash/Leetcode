class Solution {
public:
    void heapify(int freq[], char ch[],int n , int i) {
        int largest =i;
        int left = 2*i +1;
        int right = 2*i + 2;
        if(left<n && freq[left]> freq[largest]){
            largest = left;
        }
        if(right <n  &&  freq[right]  > freq[largest]){
            largest = right;

        }
        if(largest !=i){
            int tempF = freq[i];
            freq[i] = freq[largest];
            freq[largest] = tempF;

            char tempC = ch[i];
            ch[i]= ch[largest];
            ch[largest]= tempC;
            heapify(freq , ch,n,largest);
        }
        
    }

    string frequencySort(string s) {
        int count[128] = {0};
        for (int i = 0; i < (int)s.size(); i++) {
            count[(unsigned char)s[i]]++;
        }

        int freq[128];
        char ch[128];
        int k = 0;
        for (int c = 0; c < 128; c++) {
            if (count[c] > 0) {
                freq[k] = count[c];
                ch[k] = (char)c;
                k++;
            }
        }

        for (int i = k / 2 - 1; i >= 0; i--) {
            heapify(freq, ch, k, i);
        }

        string ans;
        ans.reserve(s.size());
        int size = k;
        while (size > 0) {
            for (int j = 0; j < freq[0]; j++) {
                ans.push_back(ch[0]);
            }

            size--;
            freq[0] = freq[size];
            ch[0] = ch[size];
            heapify(freq, ch, size, 0);
        }

        return ans;
    }
    
};