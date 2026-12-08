class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int, int> complements;
        vector<int> result;
        for(int i = 0; i < nums.size(); i++){
            complements[nums[i]] = i;
        }
        
        for(int i = 0; i < nums.size(); i++){
            int complement = target - nums[i];
            auto it = complements.find(complement);
            if(it != complements.end() && it->second != i){
                return {i, it->second};
            }
        }
        return {};
    }
};
