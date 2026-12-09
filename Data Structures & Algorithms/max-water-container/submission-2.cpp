class Solution {
public:
    int maxArea(vector<int>& heights) {
        if(heights.empty()){
            return 0;
        }
        int st = 0;
        int dr = heights.size() - 1;
        int maxAre = 0;
        while(st < dr) {
            int base = dr - st;
            int height = min(heights[st], heights[dr]);
            int area = base * height;
            if(area > maxAre){
                maxAre = area;
            }
            if(heights[st] < heights[dr]){
                st++;
            }
            else{
                dr--;
            }
        }
        return maxAre;
    }
};
