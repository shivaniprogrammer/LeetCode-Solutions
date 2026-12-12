class Solution {
public:
    int differenceOfSums(int n, int m) {
        int sum3=0,notsum3=0;
        for(int i=1;i<=n;i++){
            if((i%m)!=0){
                notsum3+=i;
            }
            else if((i%m)==0){
                sum3+=i;
            }

        }
        return notsum3-sum3;
        
    }
};
