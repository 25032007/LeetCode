class Solution {
public:
    vector<int> rearrangeArray(vector<int>& nums, long long k) {
        int n = nums.size();
        long long total = 0;

        for(int x : nums) total += x;

        if(total == k) return {};
        if(total < k) return nums;

        sort(nums.begin(), nums.end());

        long long pref = 0;

        for(int i=0; i<n; i++){
            pref += nums[i];

            if(pref == k){
                if(nums[i] != nums[n - 1]){
                    swap(nums[i], nums[n - 1]);
                    pref = pref - nums[n - 1] + nums[i];
                }

                else if(nums[0] < nums[n - 1]){
                    swap(nums[0], nums[n - 1]);

                    long long checkPref = 0;
                    bool bad = false;

                    for(int j=0; j<n; j++){
                        checkPref += nums[j];

                        if(checkPref == k){
                            bad = true;
                            break;
                        }
                    }

                    if(bad) return {};
                    return nums;
                }
                else{
                    return {};
                }
            }
        }

        long long verifyPref = 0;
        for(int x : nums){
            verifyPref += x;

            if(verifyPref == k) return {};
        }

        return nums;
    }
};