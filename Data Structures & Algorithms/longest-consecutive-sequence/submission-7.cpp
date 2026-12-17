class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        int best = 1;
        int count = 1;

        if (nums.empty()) {
            return 0;
        }

        sort (nums.begin(), nums.end());

        for (int i =0; i<nums.size()-1; i++) {
            if (nums[i]+1 == nums[i+1]) {
                //streak maintained
                count++;
            }
            else if (nums[i] == nums[i+1]) {
                continue;
            }
            else if (nums[i] +1 != nums[i+1] ){
                //streak breaked, reset
                count = 1;
            }

            best = max(best, count);
        }

        return best;
    }
};
