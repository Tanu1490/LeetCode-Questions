class Solution {
public:
    bool checkPerfectNumber(int num) {
        if(num <= 1) return false;

        //cause for very large int , sum might overflow
        long long sum = 0 ;

         // i <= n/i instead of i*i <= n beacuse it can cause multiplication overflow when i is very large
        for(int i = 1 ; i <= num/i ; i++){
            if(num % i == 0){
                sum += i;
                if(num/i != i && num/i != num){
                    sum += num/i;
                }
            }
        } 

        return (num == sum);
    }
};