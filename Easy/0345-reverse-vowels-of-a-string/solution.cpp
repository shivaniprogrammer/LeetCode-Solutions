class Solution {
public:
    string reverseVowels(string s) {
        string vowels= "";
        for(int i=0;i<s.size();i++){
            char c=tolower(s[i]);

            if(c=='a' ||c=='e' ||c=='i'|| c=='o' || c=='u'){
                vowels+=s[i];
            }
        }
        reverse(vowels.begin(),vowels.end());

        int j=0;
        for(int i=0;i<s.size();i++){
            char c=tolower(s[i]);
            if(c=='a' ||c=='e' ||c=='i' ||c=='o' ||c=='u'){
                s[i]=vowels[j];
                j++;
            }
        }
        return s;
        
       }
};
