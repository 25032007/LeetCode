class Solution {
    void change(string& s){
        int n = s.size();

        for(int i=n-1; i>=0; i--){
            if(s[i] == '0'){
                s[i] = '1';
                return;
            }
            else{
                s[i] = '0';
            }
        }
        s.insert(s.begin(), '1');
    }
public:
    int numSteps(string s) {
        int op = 0;
        // int num = stoi(s);

        while(s.size() > 1){
            int n = s.size();

            if(s[n-1] == '0'){
                s.pop_back();
                op++;
            }
            else{
                change(s);
                op++;
            }
        }
        return op;
    }
};