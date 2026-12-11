class Solution {
public:
    bool checkPerfectNumber(int num) {
        int sum=0;
        int og=num;
        for(int i=1;i<num-1;i++){
            if((num%i)==0){
                sum+=i;
            }
        }
        if(sum==og){
            return true;
        }
        else{
            return false;
        }
        
    }
};
