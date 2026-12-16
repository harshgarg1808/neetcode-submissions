class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        vector<int> result;
        unordered_map<int, int> map;

        for (int i = 0; i < nums.size(); i++) {
            map[nums[i]]++;
        }

        //sort the map from largest to smallest count
        vector<pair<int, int>> copy;
        for (auto& [index, count] : map){

            //sort by default uses the first value in a pair to sort
            copy.push_back({count, index});
        }

        //rbegin() & rend() sorts the vector from the end.
        sort(copy.rbegin(), copy.rend());

        for ( int i =0 ; i<copy.size(); i++) {
            if (k > 0) {
                result.push_back(copy[i].second);  //pushing the index
            }
            k--;
        }

        return result;
    }
};
