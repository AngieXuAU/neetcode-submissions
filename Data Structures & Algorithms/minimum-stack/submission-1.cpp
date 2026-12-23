class MinStack {
private:
    stack<int> data;
    stack<int> min;
public:
    MinStack() {
        
    }
    
    void push(int val) {
        data.push(val);
        if (min.empty() || val <= min.top()) {
            min.push(val);
        }
    }
    
    void pop() {
        int target = data.top();
        if (min.top() == target) {
            min.pop();
        }
        data.pop();
    }
    
    int top() {
        return data.top();
    }
    
    int getMin() {
        return min.top();
    }
};
