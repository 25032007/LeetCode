class Solution {
public:
    int xorAllNums(vector<int>& nums1, vector<int>& nums2) {
        int ans = 0;
        int n = nums1.size();
        int m = nums2.size();

        if(m % 2 == 1){
            for(int x : nums1) ans ^= x;
        }
        if(n % 2 == 1){
            for(int x : nums2) ans ^= x;
        }
        return ans;
    }
};