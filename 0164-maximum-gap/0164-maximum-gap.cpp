class Solution {
public:
    void radixsort(vector<int>& nums){
        int max = *max_element(nums.begin(),nums.end());
        int n = nums.size();
        for(long long pos=1;max/pos >0;pos*=10){
            countsort(nums,n,pos);
        }
    }
    int maximumGap(vector<int>& nums) {
        if(nums.size()<2) return 0;
        int gap = 0;
        radixsort(nums);
        for(int i =0;i<nums.size()-1;i++){
            gap= max(gap,nums[i+1]-nums[i]);
        }
        return gap;
        
    }
    void countsort(vector<int>& nums,int n, long long pos){
     
        vector<int> count(10 ,0);
        vector<int> b(n,0);
        for(int i =0;i<n;i++){
            ++count[(nums[i]/pos)%10];

        }
        for(int i =1;i<10;i++){
            count[i] += count[i-1];

        }
        for(int i = n-1;i>=0;i--){
            b[--count[(nums[i]/pos)%10]]= nums[i];
        }
        for(int i =0;i<n ;i++){
            nums[i]= b[i];
        }

    }
};