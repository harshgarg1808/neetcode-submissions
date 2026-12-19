class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        if (s.empty()) return 0;
        int left = 0;
        int right = 1;
        int maxSubStr = 1;
        unordered_set<char> result;
        result.insert(s[left]);

        while(right < s.length()) {

            if(!result.count(s[right])) {
                maxSubStr = max(maxSubStr, right-left+1);
                result.insert(s[right]);
                right++;
            }
            else {
                result.erase(s[left]);
                left++;
            }

        }

        return maxSubStr;
    }
};
