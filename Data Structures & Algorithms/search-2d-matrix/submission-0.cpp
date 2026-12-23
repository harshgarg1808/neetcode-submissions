class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        
        vector<int> result;

        for (int i =0; i<matrix.size(); i++) { 
            for (int j =0; j<matrix[i].size(); j++) {
                result.push_back(matrix[i][j]);
            }
        }

        int left =0, right = result.size() -1; 
        int n = result.size();

        while ( left<= right) {
            int mid = left + (right-left)/2;

            if (result[mid] == target) {
                return true;
            }

            if (result[mid] > target) {
                right = mid-1;
            }

            if (result[mid] < target) {
                left = left + 1;
            }
        }
                
        return false;
    }
};
