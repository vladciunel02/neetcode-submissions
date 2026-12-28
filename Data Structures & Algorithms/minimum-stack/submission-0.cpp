class MinStack {
    stack<int> stk;
    stack<int> stkMins;
public:
    MinStack() {
        
    }
    
    void push(int val) {
        stk.push(val);
        if(!stkMins.empty())
            stkMins.push(min(val, stkMins.top()));
        else
            stkMins.push(val);
    }
    
    void pop() {
        stk.pop();
        stkMins.pop();
    }
    
    int top() {
        return stk.top();
    }
    
    int getMin() {
        return stkMins.top();
    }
};
