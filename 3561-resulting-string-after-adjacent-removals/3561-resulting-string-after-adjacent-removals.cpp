class Solution {
public:
    string resultingString(string s) {
        string st = "";

        for (char c : s) {

            if (!st.empty()) {
                char prev = st.back();

                if (abs(c - prev) == 1 || abs(c - prev) == 25) {
                    st.pop_back();
                    continue;
                }
            }

            st.push_back(c);
        }

        return st;
    }
};