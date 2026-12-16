#include <cctype>

class Solution {
public:
    bool isPalindrome(string s) {

        int start = 0;
        int end   = s.length() - 1;

        while (start <= end) {

            //Is this value alphanumeric ?
            //YES = +/- the pointer untill it meets a non-alpha value
            while ((!isalnum(static_cast<unsigned char>(s[end])) || (s[end] == ' ')) && (end != start) ) {
                end--;
            }

            while ((!isalnum(static_cast<unsigned char>(s[start])) || (s[start] == ' ')) && (start != end)) {
                start++;
            }

            char start_s = tolower(static_cast<unsigned char>(s[start]));
            char end_s   = tolower(static_cast<unsigned char>(s[end]));

            //NO = compare the both pointers value by making them smallcase
            if (start_s == end_s) {
                start++;
                end--;
            } else if (start_s != end_s) {
                return false;
            }

        }

        return true;
    }
};

