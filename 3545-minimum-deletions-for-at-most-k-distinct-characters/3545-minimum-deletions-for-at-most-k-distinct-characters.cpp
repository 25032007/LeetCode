class Solution {
public:
    int minDeletion(string s, int k) {
        int n = s.size();
        unordered_map<char, int> mp;

        for(char c: s){
            mp[c]++;
        }

        vector<pair<char, int>> list(mp.begin(), mp.end());

        sort(list.begin(), list.end(),[&](const auto a, const auto b){
            return a.second < b.second;
        });

        int d = (int)list.size() - k;
        int deleted = 0;
        for(int i=0; i<d; i++){
            deleted += list[i].second;
        }
        return deleted;
    }
};