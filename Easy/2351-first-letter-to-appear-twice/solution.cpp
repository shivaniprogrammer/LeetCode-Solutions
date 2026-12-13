class Solution {
public:
    char repeatedCharacter(string s) {
        unordered_set<char> a;

        for(int i=0;i<s.size();i++){
            if(a.find(s[i]) != a.end()){
                return s[i];
            }
            a.insert(s[i]);
        }

        return ' ';
    }
};
