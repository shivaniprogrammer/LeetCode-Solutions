class Solution {
public:
    bool checkPerfectNumber(int num) {
        int total=0;
        int x=num;
        for(int i=1;i<num-1;i++){
            if(num%i==0){
                total+=i;
            }
        }
        if(total==x){
            return true;
        }
        return false;
    }
};
