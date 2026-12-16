#include <cctype>

class Solution {
public:
    bool isPalindrome(string s) {

        if (s.empty()) return false;
         
        int start = 0;
        int end   = s.length() - 1;

        while (start <= end) {

            //Is this value alphanumeric ?
            //YES = +/- the pointer untill it meets a non-alpha value
            while ((!isalnum(static_cast<unsigned char>(s[end])) || (s[end] == ' ')) && (start < end) ) {
                end--;
            }

            while ((!isalnum(static_cast<unsigned char>(s[start])) || (s[start] == ' ')) && (start < end)) {
                start++;
            }

            //NO = compare the both pointers value by making them smallcase
            char start_s = tolower(static_cast<unsigned char>(s[start]));
            char end_s   = tolower(static_cast<unsigned char>(s[end]));

            if (start_s == end_s) {
                start++;
                end--;
            } else {
                return false;
            }
        }

        return true;
    }
};

