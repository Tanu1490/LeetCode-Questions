class Solution {
public:
    bool isPalindrome(string s) {
        int start = 0;
        int end = s.size()-1;
        return checker(s , start , end);
    }
    bool checker(string& s ,int start ,int end){
            if(start >= end) return true ;
            
            if(!isalnum(s[start])) return checker(s , start + 1, end);
            else if(!isalnum(s[end])) return checker(s , start, end - 1);
            else{
                if(tolower(s[start]) != tolower(s[end])) return false;
                return checker(s , start + 1, end - 1);
            }      
        }
};