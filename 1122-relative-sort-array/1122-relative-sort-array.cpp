class Solution {
public:
    vector<int> relativeSortArray(vector<int>& arr1, vector<int>& arr2) {

       vector<int> count(1001,0);
       vector<int> v(arr1.size());

        for(int i =0;i<arr1.size();i++){
            ++count[arr1[i]];
        }
        int k = 0;
        for(int i = 0; i < arr2.size(); i++){
            while(count[arr2[i]] > 0){
                v[k++] = arr2[i];
                --count[arr2[i]];
            }
        }
        for(int i = 0; i <= 1000; i++){
            while(count[i] > 0){
                v[k++] = i;
                --count[i];
            }
        }
        for(int j=0;j<arr1.size();j++){
            arr1[j] = v[j];
        }
        return arr1;
    }
};