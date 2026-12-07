class Solution {
public:
    int candyDistribution(int numAdults, int numChildren) {
        numChildren=numChildren+1;
        int time=0;
        while(true){
            int candies=12;
            if(numAdults<=4){
                candies-=numAdults;
                numAdults = 0;
                numChildren-=candies;
            }
            else{

            numAdults-=4;
            numChildren-=8;
            }
            if(numChildren<=0) return time;
            time+=5;
        }
        return time;
    }
};