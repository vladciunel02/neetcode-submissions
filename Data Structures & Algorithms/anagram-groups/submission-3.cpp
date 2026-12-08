class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string, vector<string>> seen;
        
        for(const auto& str : strs){
            string copy = str;
            sort(copy.begin(), copy.end());
            seen[copy].push_back(str);
        }
        vector<vector<string>> result(seen.size());
        int i = 0;
        for(auto [key, value] : seen){
            for(const auto& val : value){
                result[i].push_back(val);
            }
            i++;
        }
        return result;
    }
};
