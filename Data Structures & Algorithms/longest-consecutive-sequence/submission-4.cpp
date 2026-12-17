class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        int best = 1;
        int count = 1;

        if (nums.empty()) {
            cout<< "hello" ;
            return 0;
        }
        // if (nums.size() == 1) {
        //     return 1;
        // }

        sort (nums.begin(), nums.end());

        for (int i =0; i<nums.size()-1; i++) {
            if (nums[i]+1 == nums[i+1]) {
                count++;
            }
            else if (nums[i] == nums[i+1]) {
                continue;
            }
            else if (nums[i] +1 != nums[i+1] ){
                count = 1;
            }

            best = max(best, count);
        }

        return best;
    }
};
