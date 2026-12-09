class Solution {
public:
    int addDigits(int num) {
    while(num <=0){
        return 0;
    }
    if(num%9==0){
        return 9;
    }
    return num%9;
    }
};
