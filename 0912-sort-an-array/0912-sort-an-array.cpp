class Solution {
public:
    void merge(vector<int>& nums, int left, int mid, int right, vector<int>& temp){
        int i = left;
        int j = mid+1;
        int k = left;

        while(i <= mid && j <= right){
            if(nums[i] <= nums[j]){
                temp[k++] = nums[i++];
            }
            else{
                temp[k++] = nums[j++];
            }
        }

        while(i <= mid){
            temp[k++] = nums[i++];
        }
        while(j <= right){
            temp[k++] = nums[j++];
        }


        for(int idx = left; idx <= right; idx++){
            nums[idx] = temp[idx];
        }
    }

    void mergesort(vector<int>& nums, int left, int right, vector<int>& temp){
        if(left >= right) return;

        int mid = left + (right - left)/2;

        mergesort(nums, left, mid, temp);
        mergesort(nums, mid + 1, right, temp);
        merge(nums, left, mid, right, temp);
    }

    vector<int> sortArray(vector<int>& nums) {
        int n = nums.size();
        vector<int> temp(n);
        mergesort(nums, 0, n-1, temp);
        return nums;
    }
};