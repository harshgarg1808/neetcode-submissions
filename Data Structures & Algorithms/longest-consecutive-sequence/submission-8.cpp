class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        // dups are removed & sorted set
        unordered_set<int> numSet(nums.begin(), nums.end());

        int best = 0;

        for ( int num : numSet) {
            if (numSet.find(num-1) == numSet.end()) {
                // num is the starting number of the seq

                int length = 1;
                while(numSet.find(num+length) != numSet.end()) {
                    // from that num, check if set contains num+1, num+2..etc
                    length++;
                }

                // only the starting num can do the best computation. 
                // if (num-1) exist,there is no point for that num to do this
                // As, the (num-1) num already did the computation.
                // So, it wont be outside the if condition.
                best = max(best, length);
            }
        }

        return best;
    }
};
