class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {

        //Create a product of all the array 
        // Divide the product/nums[i] 
        // Create cases for zeros inside the array.
        vector<int> result;
        int product = 1; 
        int zeroCount = 0;

        for (int i : nums) {
            if (i != 0) {
                product *= i;
            }
            else if (i == 0) {
                zeroCount++;
            }
        }

        for (int i : nums) {

            if (zeroCount > 1) {
                result.push_back(0);
            }
            else if ( (zeroCount == 0) && (i!=0) ) {
                result.push_back(product/i);
            }
            else if (i==0 && (zeroCount ==1)) {
                result.push_back(product);
            }
            else if (i!=0 && (zeroCount ==1)) {
                result.push_back(0);
            }
        }
        
        return result;
    }
};
