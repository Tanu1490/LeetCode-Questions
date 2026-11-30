class Solution {
public:
    int reverse(int x) {

        int rev_no = 0;

        while (x != 0) {

            int last_digit = x % 10;

            // for handling overflow
            if (rev_no > (INT_MAX / 10) ||
                (rev_no == (INT_MAX / 10) && last_digit > INT_MAX % 10)) {
                return 0;
            } 
            else if (rev_no < (INT_MIN / 10) || 
                (rev_no == (INT_MIN / 10) && last_digit < INT_MIN % 10)) {
                return 0;
            } 
            else {
                rev_no = rev_no * 10 + last_digit;
            }

            x = x / 10;
        }

        return rev_no;
    }
};