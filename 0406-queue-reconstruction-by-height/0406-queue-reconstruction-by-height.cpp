class Solution {
public:
    vector<vector<int>> reconstructQueue(vector<vector<int>>& people) {
        int n = people.size();
        vector<vector<int>> res(n, vector<int>(2, -1));

        sort(people.begin(), people.end());

        for(int i=0; i<n; i++){
            int count = people[i][1];
            for(int j=0; j<n; j++){
                if(res[j][0] == -1 && count == 0){
                    res[j] = people[i];
                    break;
                }
                if(res[j][0] == -1 || res[j][0] >= people[i][0]){
                    count--;
                }
            }
        }
        return res;
    }
};