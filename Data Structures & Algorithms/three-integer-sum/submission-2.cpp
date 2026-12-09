class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        if(nums.empty()){
            return {};
        }
        vector<vector<int>> result;
        sort(nums.begin(), nums.end());
        for(int i = 0; i < nums.size(); i++){
            if(i > 0 && nums[i] == nums[i - 1]){
                continue;
            }
            int st = i + 1;
            int dr = nums.size() - 1;
            while(st < dr){
                int sum = nums[i] + nums[st] + nums[dr];
                if(sum == 0){
                    result.push_back({nums[i],nums[st],nums[dr]});
                    st++;
                    while(st < dr && nums[st] == nums[st - 1]){
                        st++;
                    }
                }
                if(sum < 0){
                    st++;
                }
                else if(sum > 0){
                    dr--;
                }
                 
            }
        }
        return result;
    }
};
