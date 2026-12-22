class Solution {
public:
    bool isPalindrome(string s) {
        string a;
        for(int i=0;i<s.size();i++){
            if(isalnum(s[i])){
            a+=tolower(s[i]);
        }
    }
        string ans;
        
        int right=a.size()-1;
        while(right>=0){
            ans+=a[right];
            right--;
        }
        if(ans==a){
            return true;
        }
        return false;
    }
};
