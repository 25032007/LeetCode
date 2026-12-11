class Solution {
public:
    int candyDistribution(int numAdults, int numChildren) {
        if(numAdults + numChildren + 1  <= 12) return 0;

        int time = 0;

        while(numChildren >= 0){
            int adultGive = min(numAdults, 4);
            numAdults -= adultGive;

            int unusedAdult = 4 - adultGive;

            int totalChild = 8 + unusedAdult;

            if(numChildren < totalChild){
                return time;
            }

            numChildren -= totalChild;

            time += 5;
        }

        return time;
    }
};