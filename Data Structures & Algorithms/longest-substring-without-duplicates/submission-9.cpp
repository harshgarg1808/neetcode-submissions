class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        if (s.empty()) return 0;
        int left =0;
        int right=1;
        int maxSubStr = 1;
        unordered_set<char> result;
        result.insert(s[left]);

        while (right < s.length()) {

            // no duplicate, find more unique substr
            if (!result.count(s[right])) {
                result.insert(s[right]);
                maxSubStr = max(maxSubStr, right-left+1);
                right++;
            }
            // if duplicate, make the window short
            // and make the window have unique element
            else {
                result.erase(s[left]);
                left++;
            }
        }

        return maxSubStr;
    }
};
