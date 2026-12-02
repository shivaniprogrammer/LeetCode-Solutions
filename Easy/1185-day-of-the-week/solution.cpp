class Solution {
public:
    string dayOfTheWeek(int day, int month, int year) {
        int mon[12]={31,28,31,30,31,30,31,31,30,31,30,31};
        string days[7]={"Friday","Saturday","Sunday","Monday","Tuesday","Wednesday","Thursday"};
        int total=0;
        for(int i=1971;i<year;++i){
            if ((i % 400 == 0) || (i % 4 == 0 && i % 100 != 0)){
                total+=366;
            }else{
                total+=365;
            }
        }
        if ((year % 400 == 0) || (year % 4 == 0 && year % 100 != 0)){
            mon[1]=29;
        }
        for(int i=0;i<month-1;++i){
            total+=mon[i];
        }
        total+=day-1;
        return days[total%7];
    }
};



