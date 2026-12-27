class Solution {
public:
    int maxLevel(int x, int fastRate, int slowRate, int t) {
       
        while(x<70&& t>=fastRate){
            if(x<100){
                x=x+1;
               
            }
             t=t-fastRate;
        }
        while(x>=70&&t>=slowRate){
            if(x<100){
                x=x+1;
               
            }
             t=t-slowRate;
        }
        return x;
    }
};