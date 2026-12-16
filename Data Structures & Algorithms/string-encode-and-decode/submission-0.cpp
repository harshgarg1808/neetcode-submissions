class Solution {
public:

    string encode(vector<string>& strs) {
        string encode_string;

        for (const string& s : strs) {
            encode_string += to_string(s.size()) +'#'+ s;
        }

        return encode_string;
    }

    vector<string> decode(string s) {
        vector<string> result;
        size_t i = 0;

        while(i < s.size()) {
            size_t hash = s.find('#',i);
            size_t len = stoi(s.substr(i, hash-i));

            i = hash + 1;
            result.push_back(s.substr(i,len));

            i+=len;
        }
        return result;
    }
};
