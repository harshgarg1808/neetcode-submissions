class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        
        unordered_map<int, int> map;
        vector<int> result;

        for (int i = 0; i< nums.size(); i++) {

            //first search the vector, then add in map
            if(map.find(target-nums[i]) != map.end()) {
                
                //first add the first element
                result.push_back(map[target-nums[i]]);
                //Then add the second element
                result.push_back(i);
                
                return result;
            }

            map[nums[i]] = i;
        }

        //return empty if target not in vector
        return result;
    }
};
