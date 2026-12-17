class Solution {
public:
    bool check(vector<int>& nums) {
        int n = nums.size();
        int lastIndex = n - 1;
        int decreaseCount = 0;
        if(nums[lastIndex] > nums[0] ) decreaseCount++;

        for(int i = 0 ; i < n-1 ; i++){
            if(nums[i] > nums[i+1]) decreaseCount++;
        }

        if(decreaseCount > 1) return false;
        
        return true;

    }
};