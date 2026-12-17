class Solution {
public:
    int countConsistent(vector<int>& nums) {
        int n = nums.size();
        int count = 0;

        for(int i=0; i<n; i++){
            int curr = nums[i];
            int mini = nums[i];

            for(int j=i; j<n; j++){
                if(j > i){
                    curr &= nums[j];
                    mini = min(mini, nums[j]);
                }

                if(curr == mini){
                    count++;
                }
            }
        }
        return count;
    }
};