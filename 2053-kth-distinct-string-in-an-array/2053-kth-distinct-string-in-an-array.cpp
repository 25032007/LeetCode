class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string, int> mp;
        int n = arr.size();

        for(string c : arr){
            mp[c]++;
        }

        vector<string> res;
        for(auto& [val, count] : mp){
            if(count == 1){
                res.push_back(val);
            }
        }

        for(string& s: arr){
            if(mp[s] == 1){
                k--;
                if(k == 0) return s;
            }
        }
        return "";
    }
};