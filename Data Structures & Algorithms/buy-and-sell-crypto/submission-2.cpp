class Solution {
public:
    int maxProfit(vector<int>& prices) {
        if(prices.empty()){
            return 0;
        }
        int maxProfit = 0;
        int currentMin = prices[0];
        for(int i = 0; i < prices.size(); i++){
            int currentProf = prices[i] - currentMin;
            if(currentProf > maxProfit){
                maxProfit = currentProf;
            }
            if(prices[i] < currentMin){
                currentMin = prices[i];
            }
        }
        return maxProfit;
    }

};
