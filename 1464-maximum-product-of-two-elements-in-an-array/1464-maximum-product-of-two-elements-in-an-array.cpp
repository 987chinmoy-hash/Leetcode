class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int n = nums.size();
        for(int i=0;i<n-1;i++){
            int min = i;
            for(int j=i;j<n;j++){
                if(nums[j]<nums[min]){
                    min = j;
                }
            }
            int temp= nums[min];
            nums[min]= nums[i];
            nums[i]=temp;
        }
        return (nums[n-2]-1)*(nums[n-1]-1);
    }
};