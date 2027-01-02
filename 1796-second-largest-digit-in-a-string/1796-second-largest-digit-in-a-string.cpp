class Solution {
public:
    int secondHighest(string s) {
        int largest = -1, secondlargest = -1;

        for(char c : s){
            if(isdigit(c)){
                int d = c - '0';

                if(d > largest){
                    secondlargest = largest;
                    largest = d;
                }
                else if(d < largest && d > secondlargest){
                    secondlargest = d;
                }
            }
        }
        return secondlargest;
    }
};