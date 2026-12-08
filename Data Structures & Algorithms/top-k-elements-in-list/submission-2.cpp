class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int, int> freq;
        vector<int> result;
        for(const auto& num : nums){
            freq[num]++;
        }
        unordered_map<int, vector<int>> seenFreq;
        for(auto [key, value] : freq){
            seenFreq[value].push_back(key);
        }
        for(int i = nums.size(); i >= 0 && k > 0; i--){
            auto ok = seenFreq.find(i);
            if(ok != seenFreq.end()){
                for(auto number : seenFreq[i]){
                    result.push_back(number);
                    k--;
                    if(k == 0){
                        break;
                    }
                }
            }
        }
        return result;

    }
};
