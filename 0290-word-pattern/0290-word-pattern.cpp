class Solution {
public:
    bool wordPattern(string pattern, string s) {
        vector<string> words;
        string st = "";
        for (int i = 0; i < s.size(); i++) {
            if (s[i] == ' ') {
                words.push_back(st);
                st = "";
            } else {
                st += s[i];
            }
        }
        words.push_back(st);
        if (pattern.size() != words.size()) {
            return false;
        }
        map<char, string> mp1;
        map<string, char> mp2;

        for (int i = 0; i < pattern.size(); i++) {
            char c = pattern[i];
            string w = words[i];

            if (mp1.count(c) && mp1[c] != w) {
                return false;
            }
            if (mp2.count(w) && mp2[w] != c) {
                return false;
            }

            mp1[c] = w;
            mp2[w] = c;
        }

        return true;
    }
};