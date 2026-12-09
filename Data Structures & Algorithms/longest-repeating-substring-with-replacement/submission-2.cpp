class Solution {
public:
    int characterReplacement(string s, int k) {
        int st = 0, dr = 0;
        int maxL = 0;
        int maxF = 0;
        unordered_map<char, int> freq;
        while(dr < s.length()){
            freq[s[dr]]++;
            maxF = max(freq[s[dr]], maxF);
            int needCh = (dr - st + 1) - maxF;
            if(needCh <= k){
                maxL = max(dr - st + 1, maxL);
            }
            else{
                freq[s[st]]--;
                st++;
            }
            dr++;
        }
        return maxL;
    }
};
