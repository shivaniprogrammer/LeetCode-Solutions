class Solution {
public:
    bool isPalindrome(int x) {
        if(x<0){
            return false;
        }
        long long rev=0;
        int og=x;
        while(og>0){
            int digit=og%10;
            rev=rev*10+digit;
            og=og/10;
        }
        if(rev==x){
            return true;
        }
        return false;
        
    }
};
