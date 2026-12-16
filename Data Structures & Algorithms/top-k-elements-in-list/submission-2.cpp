class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        vector<int> result;
        unordered_map<int, int> map;

        for (int i = 0; i < nums.size(); i++) {
            map[nums[i]]++;
        }

        //sort the map from largest to smallest count
        vector<pair<int, int>> copy(map.begin(), map.end());

        sort(copy.begin(), copy.end(), [](const auto& a, const auto& b){
            return a.second > b.second;
        });

        for ( int i =0 ; i<copy.size(); i++) {
            if (k > 0) {
                result.push_back(copy[i].first);
            }
            k--;
        }

        return result;
    }
};
