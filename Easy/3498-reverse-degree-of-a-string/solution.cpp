class Solution {
public:
    int reverseDegree(string s) {
        int sum=0;
        int num[s.size()];
        for(int i=0;i<s.size();i++){
            num[i]=(i+1)* (26-(s[i]-'a'));
        }
        for(int i=0;i<s.size();i++){
            sum+=num[i];
        }
        return sum;
        
    }
};
