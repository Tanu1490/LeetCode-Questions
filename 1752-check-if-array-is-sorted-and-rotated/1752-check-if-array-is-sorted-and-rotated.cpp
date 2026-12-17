class Solution {
public:
    bool check(vector<int>& nums) {
        int n = nums.size();
        int lastIndex = n - 1;
        int inversionCount  = 0;
        if(nums[lastIndex] > nums[0] ) inversionCount++;

        for(int i = 0 ; i < n-1 ; i++){
            if(nums[i] > nums[i+1]) inversionCount++;
        }

        if(inversionCount > 1) return false;
        
        return true;

    }
};