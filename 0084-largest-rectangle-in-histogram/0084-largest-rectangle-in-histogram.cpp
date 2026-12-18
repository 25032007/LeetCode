class Solution {
    void nextSmaller(vector<int>& nums,vector<int>& nse){
        int n = nums.size();
        stack<int> st;
    

        for(int i=n-1; i>=0; i--){
            while(!st.empty() && nums[st.top()] >= nums[i]){
                st.pop();
            }

            if(!st.empty() ){
                nse[i] = st.top();
            }
            else{
                nse[i]=n;
            }
            st.push(i);
        }
    }

    void prevSmaller(vector<int>& nums, vector<int>& pse){
        int n = nums.size();
        stack<int> st;

        for(int i=0; i<n; i++){

            while(!st.empty() && nums[st.top()] >= nums[i]){
                st.pop();
            }

            if(!st.empty()){
                pse[i] = st.top();
            }
            else{
                pse[i] = -1;
            }

            st.push(i);
        }
    }
public:
    int largestRectangleArea(vector<int>& heights) {
        int n = heights.size();
        vector<int> nse(n) , pse(n);
         
        nextSmaller(heights,nse);

        prevSmaller(heights, pse);

        int ans = 0;
        for (int i = 0; i < n; i++) {
            int width = nse[i] - pse[i] - 1;
            ans = max(ans, heights[i] * width);
        }
        return ans;
    }
};