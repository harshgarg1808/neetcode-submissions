class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        vector<vector<int>> result;

        int left, right, sum;

        sort(nums.begin(), nums.end());

        for (int i = 0; i< nums.size()-1 ; i++) {
            if ( i>0 && (nums[i] == nums[i-1])) continue;

            left = i+1;
            right = nums.size()-1;

            while ( left < right) {
                sum = nums[i] + nums[left] + nums[right];

                if (sum > 0) {
                    right--;
                }

                if (sum < 0) {
                    left++;
                }

                if (sum == 0) {
                    result.push_back({nums[i],nums[left],nums[right]});
                    left++;
                    right--;

                    while (nums[left] == nums[left-1] && (left < right)) {
                        left++;
                    }
                }
            }
        }

        return result;
    }
};
