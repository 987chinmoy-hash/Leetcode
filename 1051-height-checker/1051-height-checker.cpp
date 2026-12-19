class Solution {
public:
    int heightChecker(vector<int>& heights) {
        vector<int> nums = heights;
        int n = nums.size();
        for(int i=0;i<n-1;i++){
            int min =i;
            for(int j=i;j<n;j++){
                if(nums[j]<nums[min]){
                    min = j;
                }

            }
            int temp = nums[min];
            nums[min]=nums[i];
            nums[i]=temp;
        }
        int count =0;
        for(int i =0;i<n;i++){
            if(nums[i] != heights[i]){
            count++;
            }
        }
        return count;

    }
};