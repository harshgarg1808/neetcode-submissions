class Solution {
public:
    int majorityElement(vector<int>& nums) {
        
        unordered_map<int,int> mp;

        for (int i : nums) {
            mp[i]++;
        }

        vector<pair<int,int>> result;
        
        for (auto& [key,val] : mp) {
            result.push_back({val,key});
        }

        sort(result.rbegin(), result.rend());
        
        return result[0].second;
        
    }
};