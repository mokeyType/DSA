class Solution {
public:
    int candyDistribution(int numAdults, int numChildren) {
        int time = -5;
        numChildren++;
        while(numChildren){
            time+=5;
            int a = 8 , b = 4;
            if(numChildren-a>=0){
                numChildren-=a;
                a = 0;
            }
            else {
                a-= numChildren;
                numChildren = 0;
            }
            if(numAdults-b>=0){
                numAdults-=b;
                b = 0;
            }
            else{
                b-=numAdults;
                numAdults = 0;
            }

            if(b) numChildren = max(0,numChildren-b);
            if(a) numAdults = max(0,numAdults-a);

        }
        return time;
    }
};