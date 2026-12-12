class MyQueue {
private:
    stack<int> in;
    stack<int> out;    

    void transfer(){
        if(out.empty()){
            while(!in.empty()){
                out.push(in.top());
                in.pop();
            }
        }
    }

public:
    MyQueue() {
        
    }
    
    void push(int x) {
        in.push(x);
    }
    
    int pop() {
        transfer();
        int otop = out.top();
        out.pop();
        return otop;
    }
    
    int peek() {
        transfer();
        return out.top();
    }
    
    bool empty() {
        if(in.empty() && out.empty()) return true;
        return false;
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