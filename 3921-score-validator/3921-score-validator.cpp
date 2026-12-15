class Solution {
public:
    vector<int> scoreValidator(vector<string>& events) {
        int n = events.size();
        int total = 0, count = 0;

        for(int i=0; i<n; i++){
            if(events[i] == "0" || events[i] == "1" || events[i] == "2" || events[i] == "3" || events[i] == "4" || events[i] == "6"){
                total += stoi(events[i]);
            }

            else if(events[i] == "W"){
                count++;
            }
            else if(events[i] == "WD" || events[i] == "NB") total++;

            if(count == 10) return {total, count};
        }

        return {total, count};
    }
};