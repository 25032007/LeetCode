class Solution {
public:
    vector<int> xorQueries(vector<int>& arr, vector<vector<int>>& queries) {
        int n = arr.size();
        int q = queries.size();
        vector<int> ans(q);

        vector<int> prefix(n);
        prefix[0] = arr[0];

        for(int i=1; i<n; i++){
            prefix[i] += prefix[i-1] ^ arr[i];
        }

        for(int i=0; i<queries.size(); i++){
            int left = queries[i][0];
            int right = queries[i][1];

            if(left == 0){
                ans[i] = prefix[right];
            }
            else{
                ans[i] = prefix[left-1] ^ prefix[right] ;
            } 
        }
        return ans;
    }
};