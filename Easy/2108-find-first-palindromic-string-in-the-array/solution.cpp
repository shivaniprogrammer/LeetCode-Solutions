class Solution {
public:
    string firstPalindrome(vector<string>& words) {
        vector<string> rev;
        for(int i=0;i<words.size();i++){
            string temp=words[i];
            reverse(temp.begin(),temp.end());
            rev.push_back(temp);

        }
        for(int i=0;i<rev.size();i++){
            if(words[i]==rev[i]){
                return words[i];
            }

        }
        return "";
        
    }
};
