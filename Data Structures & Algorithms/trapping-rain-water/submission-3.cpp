class Solution {
public:
    int trap(vector<int>& height) {
        
        if (height.empty()) return 0;
        int water =0;
        int n = height.size();
        vector<int> prefixMax(n);
        vector<int> suffixMax(n);
        int leftMax = INT_MIN;
        int rightMax = INT_MIN;

        for (int j =0; j<n; j++) {
            leftMax = max(leftMax, height[j]);
            prefixMax[j] = leftMax;
        }

        for (int j = n-1; j >= 0; j--) {
            rightMax = max(rightMax, height[j]);
            suffixMax[j] = rightMax;
        }

        for (int i=0; i<height.size(); i++) {         
            water += min(prefixMax[i],suffixMax[i]) - height[i];
        }
        return water;
    }
};
