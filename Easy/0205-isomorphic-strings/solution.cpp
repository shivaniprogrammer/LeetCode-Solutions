class Solution {
public:
    bool isIsomorphic(string s, string t) {

        unordered_map<char,char> sf;
        unordered_map<char,char> tf;

        for(int i = 0; i < s.size(); i++) {

            if(sf.find(s[i]) != sf.end()) {
                if(sf[s[i]] != t[i]) {
                    return false;
                }
            }
            else {
                sf[s[i]] = t[i];
            }

            if(tf.find(t[i]) != tf.end()) {
                if(tf[t[i]] != s[i]) {
                    return false;
                }
            }
            else {
                tf[t[i]] = s[i];
            }
        }

        return true;
    }
};
