class Solution {
public:
    int flipLights(int n, int presses) {
        set<string> st;

        int len = min(n, 6);

        for(int mask = 0; mask < 16; mask++) {
            int cnt = __builtin_popcount(mask);

            if(cnt > presses || (presses - cnt) % 2 != 0)
                continue;

            string s = "";

            for(int i = 1; i <= len; i++) {
                int bulb = 1;

                if(mask & 1) bulb ^= 1;

                if((mask >> 1) & 1 && i % 2 == 0)
                    bulb ^= 1;

                if((mask >> 2) & 1 && i % 2 == 1)
                    bulb ^= 1;

                if((mask >> 3) & 1 && i % 3 == 1)
                    bulb ^= 1;

                s += to_string(bulb);
            }

            st.insert(s);
        }

        return st.size();
    }
};