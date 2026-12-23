class Solution {
public:
    int findShortestSubArray(vector<int>& nums) {
        int n = nums.size();
        unordered_map<int, int> count, first;
        int degree = 0;
        int ans = INT_MAX;

        for(int i=0; i<n; i++){
            int x = nums[i];
            if(first.find(x) == first.end()){
                first[x] = i;
            }
            count[x]++;

            if(count[x] > degree){
                degree = count[x];
                ans = i - first[x] + 1;
            }
            else if(count[x] == degree){
                ans = min(ans, i - first[x] + 1);
            }
        }
        return ans;
    }
};