class Solution {
public:
    bool isValid(string s) {
        
        if (s.empty())
            return false;

        if (s[0] == ')' || s[0] == '}' || s[0] == ']') {
            return false;
        }

        unordered_map<char, char> opposite = {
                {'(', ')'},
                {'[', ']'},
                {'{', '}'}
        };

        stack<char> st;

        for (char i : s) {
            if (opposite.count(i)) {
                // agar opening bracket hai tabhi add kar in stack
                st.push(i);
            } else {

                if (st.empty() || i != opposite[st.top()]) {
                    return false;
                }

                st.pop();
            }
        }

        if (st.empty()) 
            return true;
            

        return false;
    }
};
