class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int n = s.size();
        int count = 0;
        unordered_map<char, int> mp;
        int left = 0;

        for(int right = 0; right<n; right++){
            if(mp.count(s[right]) == 0 || mp[s[right]] < left){
                mp[s[right]] = right;
                count = max(count,right-left+1);
            }
            else{
                left = mp[s[right]] + 1;
                mp[s[right]] = right;
            }
        }
        return count;
    }
};