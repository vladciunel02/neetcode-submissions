class Solution {
public:
    int characterReplacement(string s, int k) {
        int st = 0;
        int dr = 0;
        unordered_map<int, int> freq;
        int maxLen = 0;
        int maxF = 0;
        while(dr < s.size()){
            freq[s[dr]]++;
            maxF = max(freq[s[dr]], maxF);
            int chNeed = dr - st + 1 - maxF;
            if(chNeed <= k){
                maxLen = max(maxLen, dr - st + 1);
            }
            else{
                freq[s[st]]--;
                st++;
            }
            dr++;
        }
        return maxLen;
    }
};
