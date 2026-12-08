class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int> seen;
        unordered_set<int> visited;
        if(nums.empty()){
            return 0;
        }
        int max_len = 1;
        for(const auto& num : nums){
            seen.insert(num);
        }
        for(int i = 0; i < nums.size(); i++){
            if(visited.contains(nums[i])){
                continue;
            }
            int current_length = 1;
            while(seen.contains(nums[i] + current_length)){
                visited.insert(nums[i] + current_length);
                current_length++;
            }
            if(current_length > max_len){
                max_len = current_length;
            }
        }
        return max_len;
    }
};
