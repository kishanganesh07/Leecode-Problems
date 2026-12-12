class MyQueue {
    stack<int>stk;
    stack<int>rstk;
public:
    MyQueue() {
        
    }
    
    void push(int x) {
        stk.push(x);
    }
    
    int pop() {
        if(rstk.empty()){
            while(!stk.empty()){
                rstk.push(stk.top());
                stk.pop();
            }
        }
        int a=rstk.top();
        rstk.pop();
        return a;
    }
    
    int peek() {
        if(rstk.empty()){
            while(!stk.empty()){
                rstk.push(stk.top());
                stk.pop();
            }
        }
        return rstk.top();
    }
    
    bool empty() {
        return stk.empty() && rstk.empty();
    }
};

/**
 * Your MyQueue object will be instantiated and called as such:
 * MyQueue* obj = new MyQueue();
 * obj->push(x);
 * int param_2 = obj->pop();
 * int param_3 = obj->peek();
 * bool param_4 = obj->empty();
 */