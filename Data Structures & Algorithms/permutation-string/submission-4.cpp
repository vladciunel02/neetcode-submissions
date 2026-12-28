class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        string sorted1 = s1;
        sort(sorted1.begin(), sorted1.end());
        int st = 0, dr = s1.length() - 1;
        while(dr < s2.length()){
            string sorted2 = s2.substr(st, dr - st + 1);
            sort(sorted2.begin(), sorted2.end());
            if(sorted1 == sorted2){
                return true;
            }
            st++;
            dr++;
        }
         string sorted2 = s2.substr(st, dr - st + 1);
            sort(sorted2.begin(), sorted2.end());
            if(sorted1 == sorted2){
                return true;
            }
        return false;
    }
};
