class Solution {
public:
    void reverseString(vector<char>& s) {
        int start = 0;
        int end = s.size() - 1;
        reversed(s , start , end );

    }

    void reversed(vector<char>& s ,int start ,int end ){
        if(start >= end) return;
        swap(s[start] , s[end] );
        reversed(s , start + 1 , end - 1 );
    }
};