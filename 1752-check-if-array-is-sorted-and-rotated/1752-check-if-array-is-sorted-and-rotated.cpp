class Solution {
public:
    bool check(vector<int>& nums) {
      int n = nums.size();
      if(n <= 1) return true;
      return checkArray(nums , n , 0 , 0 );
    }

 private:
    bool checkArray(vector<int>& nums ,int n, int index , int inversionCount ){
        if(nums[index] > nums[index + 1]){
            inversionCount++;
            if(inversionCount > 1) return false;
        }

        if(index == n - 2 ){
            if(nums[n - 1 ] > nums[0]) inversionCount++;
             return inversionCount <= 1;
        }

        return checkArray(nums , n , index + 1 , inversionCount );
    }
};