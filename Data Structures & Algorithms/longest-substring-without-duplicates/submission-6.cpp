class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int st = 0;
        int dr = 0;
        int maxLen = 0;
        unordered_set<char> seen;
        while(dr < s.length()){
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
