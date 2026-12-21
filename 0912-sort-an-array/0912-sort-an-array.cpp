class Solution {
public:
    int fun(vector<int>& nums, int low , int high){
        int pivot = nums[low];
        int i=low, j=high;

        while(i<j){
            while(nums[i]<=pivot && i<=high-1){
                i++;
            }
            while(nums[j]>=pivot && j>=low+1){
                j--;
            }
            
            if(i<j) swap(nums[i],nums[j]);

        }
        swap(nums[low],nums[j]);
        return j;;
  
    }
    void qs(vector<int>& nums, int low , int high){
        if(low<high){
            int pindex= fun(nums,low,high);
            int left = pindex, right = pindex;
            while (left > low && nums[left - 1] == nums[pindex]) left--;
            while (right < high && nums[right + 1] == nums[pindex]) right++;
            qs(nums,low,left-1);
            qs(nums,right+1,high);
        }
    }
    vector<int> sortArray(vector<int>& nums) {
        qs(nums,0, nums.size()-1);
        return nums;
    }
};