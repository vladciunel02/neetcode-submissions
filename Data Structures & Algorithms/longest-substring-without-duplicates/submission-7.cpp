class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        if(s.empty()){
            return 0;
        }
        int maxLen = 0;
        int st = 0, dr = 0;
        unordered_set<char> seen;
        int size = s.length();
        while(dr < size){
            if(seen.contains(s[dr])){
                while(seen.contains(s[dr])){
                    seen.erase(s[st]);
                    st++;
                }
            }
            else{
                seen.insert(s[dr]);
                if(dr - st + 1 > maxLen){
                    maxLen = dr - st + 1;
                }
                dr++;
            }
    }
        return maxLen;
    }
    
};
