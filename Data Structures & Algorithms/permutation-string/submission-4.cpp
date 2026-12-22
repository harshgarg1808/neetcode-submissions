class Solution {
public:
    bool checkInclusion(string s1, string s2) {

        int left = 0, right =0; 
        vector<int> result(26,0);

        for ( int i =0; i<s1.size(); i++) {
            result[s1[i] - 'a']++;
        }
        vector<int> window = result;

        while (right < s2.size()) {

            if (result[s2[right] - 'a'] > 0) {
                left = right;

                while (right < s2.size() && right - left +1 <= s1.size()) {
                    if (result[s2[right] - 'a'] > 0) {
                        result[s2[right] - 'a']--;
                        right++;
                    } else {
                        result = window;
                        right  = left +1;  //imp
                        break;
                    }
                }
                        
            } else {
                right++;
            }
        }

        for ( int i =0; i<s1.size(); i++) {

            if (result[s1[i] - 'a'] != 0) 
                return false;
        }

        return true;
    }
};
