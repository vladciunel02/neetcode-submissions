class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        if(s1.length() > s2.length()){
            return false;
        }
        unordered_map<char, int> freq, window;
        int k = s1.length();
        for(const auto& ch : s1){
            freq[ch]++;
        }
        for(int dr = 0; dr < s2.length(); dr++){
            window[s2[dr]]++;
            if(dr >= k){
                if(--window[s2[dr - k]] == 0){
                    window.erase(s2[dr - k]);
                }
            }
            if(freq == window){
                return true;
            }
        }
        return false;
    }
};
