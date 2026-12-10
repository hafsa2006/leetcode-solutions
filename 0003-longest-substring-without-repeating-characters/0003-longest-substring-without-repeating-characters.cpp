class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        set<char> st;
        int left = 0;
        int x = 0;

        for (int i = 0; i < s.size(); i++) {
            while (st.count(s[i])) {
                st.erase(s[left]);
                left++;
            }
            st.insert(s[i]);
            x = max(x, i - left + 1);
        }

        return x;
    }
};