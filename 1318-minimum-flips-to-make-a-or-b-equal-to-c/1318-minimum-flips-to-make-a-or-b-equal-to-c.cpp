class Solution {
public:
    int minFlips(int a, int b, int c) {
        int count = 0;

        while(a != 0 || b != 0|| c != 0){
            int n1 = a & 1;
            int n2 = b & 1;
            int n3 = c & 1;

            if((n1 | n2) != n3){
                if(n1 & n2 == 1){
                    count += 2;
                }
                else{
                    count++;
                }
            }
            a >>= 1;
            b >>= 1;
            c >>= 1;
        }
        return count;
    }
};