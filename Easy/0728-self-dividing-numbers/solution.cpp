class Solution {
public:
    vector<int> selfDividingNumbers(int left, int right) {
    vector<int> result;
    for(int i=left;i<=right;i++){
        int temp=i;
        bool ans=true;
        while(temp>0){
            int digit=temp%10;
            temp=temp/10;
            if(digit==0 || i%digit!=0){
                ans=false;
            }
           
        }
        if(ans==true){
            result.push_back(i);
        }
    }
    return result;
        
    }
};
