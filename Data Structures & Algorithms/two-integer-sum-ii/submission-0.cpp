class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        vector<int> result;

        int left = 0;
        int right  = nums.size() -1;
        int currSum = 0;

        while (left < right) {
            currSum = nums[left] + nums[right];

            if (currSum > target) {
                right--;
            }

            if (currSum == target) {
                result.push_back(left+1);
                result.push_back(right+1);
                return result;
            }

            if (currSum < target) {
                left++;
            }
        }

        return result;
    }
};
