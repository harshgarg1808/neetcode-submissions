class Solution {
public:
    int maxArea(vector<int>& heights) {
        int best = 0;
        int left = 0;
        int right = heights.size() - 1;
        int width = heights.size() - 1; 
        int height;

        while (left < right) {

            height = min(heights[left],heights[right]);
            best   = max(best, height * width);

            if (heights[left] < heights[right]) {
                left++;
                width--;
                //continue;
            }

            else if (heights[left] > heights[right]) {
                right--;
                width--;
                //continue;
            }

            else if (heights[left] == heights[right]) {
                left++;
                right--;
                width = width - 2;
                //continue;
            }
        }

        return best;
        
    }
};
