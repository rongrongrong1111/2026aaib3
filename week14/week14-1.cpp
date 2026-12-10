class Solution {
public:
    bool lemonadeChange(vector<int>& bills) {
        int d5=0,d10=0,d20=0;
        for(int b:bills){
            if(b==5)d5++;
            else if (b==10){
                d10++;
                if(d5>0)d5--;
                else return false;
            }else if(b==20){
                d20++;
                if(d10>0 && d5>0){
                    d10--;
                    d5--;
                }else if(d5>=3){
                    d5=d5-3;
                }else return false;
            }
        }
        return true;
    }
};
