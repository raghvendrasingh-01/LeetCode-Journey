class MinStack {
    int mini = INT_MAX;
    vector<pair<int,int>> v;
public:
    MinStack() {
        
    }
    
    void push(int value) {
        mini = min(mini,value);
        v.push_back({value,mini});
        
    }
    
    void pop() {
        v.pop_back();
        if(!v.empty())
            mini = v.back().second;
        else
            mini = INT_MAX;
    }
    
    int top() {
        return v.back().first;
    }
    
    int getMin() {
        return mini;
    }
};

/**
 * Your MinStack object will be instantiated and called as such:
 * MinStack* obj = new MinStack();
 * obj->push(value);
 * obj->pop();
 * int param_3 = obj->top();
 * int param_4 = obj->getMin();
 */