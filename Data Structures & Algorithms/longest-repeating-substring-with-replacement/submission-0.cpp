class Solution {
public:
    int characterReplacement(string s, int k) {
        int left = 0; 
        int right = 0;
        unordered_map<char, int> result;
        int maxfreq = 0;
        int maxLen  = 0;

        while (right < s.size()) {
            
            result[s[right]]++;
            maxfreq = max(maxfreq, result[s[right]]);

            // valid
            if ( (right-left+1) - maxfreq <= k ) {
                maxLen = max(maxLen, right-left+1);
            }

            // invalid
            else if ( (right-left+1) - maxfreq > k) {
                result[s[left]]--;
                left++;
            }

            right++;
        }

        return maxLen;
    }
};
