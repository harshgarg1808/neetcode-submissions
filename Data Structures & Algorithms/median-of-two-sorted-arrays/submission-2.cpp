class Solution {
public:
    double findMedianSortedArrays(vector<int>& nums1, vector<int>& nums2) {
        
        vector<int> result;

        for (int i : nums1) 
            result.push_back(i);

        for (int j : nums2) 
            result.push_back(j);

        sort(result.begin(), result.end());

        size_t n = result.size();
        if (n % 2 == 1) {
            return result[n / 2];
        }

        return (result[n / 2 - 1] + result[n / 2]) / 2.0;    
    }
};
