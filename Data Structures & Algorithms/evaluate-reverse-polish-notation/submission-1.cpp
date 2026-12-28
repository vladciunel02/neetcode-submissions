class Solution {
public:
    int evalRPN(vector<string>& tokens) {
        vector<int> nums;
        for(int i = 0; i < tokens.size(); i++){
            if(tokens[i] != "*" && tokens[i] != "+" && tokens[i] != "-" && tokens[i] != "/"){
                nums.push_back(stoi(tokens[i]));
            }
            else if(tokens[i] == "+"){
                int num = nums.back();
                nums.pop_back();
                nums.back() = nums.back() + num;
            }
            else if(tokens[i] == "-"){
                int num = nums.back();
                nums.pop_back();
                nums.back() = nums.back() - num;
            }
            else if(tokens[i] == "*"){
                int num = nums.back();
                nums.pop_back();
                nums.back() = nums.back() * num;
            }
            else if(tokens[i] == "/"){
                int num = nums.back();
                nums.pop_back();
                nums.back() = nums.back() / num;
            }
        }
        return nums[0];
    }
};
