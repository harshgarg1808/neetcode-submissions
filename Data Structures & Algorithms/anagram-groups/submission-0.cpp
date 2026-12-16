class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        vector<vector<string>> result;
        unordered_map<string, vector<string>> map;

        for(string s : strs) {
            string key = s;
            sort(key.begin(), key.end());
            map[key].push_back(s);
        }

        auto mp = map.begin();

        while (mp != map.end()) {
            result.push_back(mp->second);
            mp++;
        }

        return result;
    }
};
