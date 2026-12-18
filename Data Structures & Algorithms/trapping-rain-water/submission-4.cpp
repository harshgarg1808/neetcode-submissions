class Solution {
public:
    int trap(vector<int>& height) {
        
        if (height.empty()) return 0;
        int water =0;
        int n = height.size();
        vector<int> leftTallest(n); //imp to write (n)
        vector<int> rightTallest(n);
        int leftMax = INT_MIN;
        int rightMax = INT_MIN;

        for (int j =0; j<n; j++) {
            leftMax = max(leftMax, height[j]);
            leftTallest[j] = leftMax;
        }

        for (int j = n-1; j >= 0; j--) {
            rightMax = max(rightMax, height[j]);
            rightTallest[j] = rightMax;
        }

        for (int i=0; i<height.size(); i++) {         
            water += min(leftTallest[i],rightTallest[i]) - height[i];
        }
        return water;
    }
};
