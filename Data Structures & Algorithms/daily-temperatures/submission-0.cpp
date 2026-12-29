class Solution {
public:
    vector<int> dailyTemperatures(vector<int>& temperatures) {
        if(temperatures.empty()){
            return {};
        }
        vector<int> stk;
        vector<int> res(temperatures.size(), 0);
        for(int i = temperatures.size() - 1; i >= 0; i-- ){
            if(stk.empty()){
                stk.push_back(i);
                res[i] = 0;
            }
            else{
                while(!stk.empty() && temperatures[i] >= temperatures[stk.back()]){
                    stk.pop_back();
                }
                if (!stk.empty())
                    res[i] = stk.back() - i;
                stk.push_back(i);
            }
        }
        return res;
    }
};
