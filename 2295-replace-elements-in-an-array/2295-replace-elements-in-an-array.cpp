class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        int n = nums.size();
        unordered_map<int, int> mp(n);

        for(int i=0; i<n; i++){
            mp[nums[i]] = i;
        }

        for(const auto& op: operations){
            int oldval = op[0];
            int newval = op[1];

            int idx = mp[oldval];
            nums[idx] = newval;

            mp.erase(oldval);
            mp[newval] = idx;
        }
        return nums;
    }
};
