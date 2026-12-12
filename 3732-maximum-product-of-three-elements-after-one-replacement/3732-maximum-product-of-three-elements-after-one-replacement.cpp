class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int n = nums.size();

        sort(nums.begin(), nums.end(),[&](int a, int b){
            return llabs((long long) a) > llabs((long long) b);
        });

        return abs((long long)nums[0] * (long long)nums[1] * 100000LL);
    }
};