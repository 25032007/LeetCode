class Solution {
public:
    int findComplement(int num) {
        int ans = 0;
        int i = 0;

        while(num != 0){
            int bit = (num & 1);
            int flip = bit ^ 1;
            ans = ans | (flip << i);
            num >>= 1;
            i++;
        }
        return ans;
    }
};