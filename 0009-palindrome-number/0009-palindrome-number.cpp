class Solution {
public:
    bool isPalindrome(int x) {
    int copy = x;

    long long rev_no = 0;

    while(x > 0){
        int last_digit = x % 10;

        rev_no = (rev_no * 10) + last_digit;

        x = x / 10;

    }

    if(copy == rev_no) return true;
    
    return false;
    
    }  
};