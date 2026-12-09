class MyQueue {
public:

    stack<int> a;
    stack<int> b;

    MyQueue() {
        
    }
    
    void push(int x) {
        if(b.empty()) {
            a.push(x);
        }else {
            while(!b.empty()) {
                a.push(b.top());
                b.pop();
            }
            a.push(x);

        }
    }
    
    int pop() {
        int temp = -1;
        if(a.empty() && !b.empty()) {
            temp = b.top();
            b.pop();
            return temp;
        }else if(!a.empty()) {
            while(!a.empty()) {
                b.push(a.top());
                a.pop();
            }
            
            temp = b.top();
            b.pop();
            
        }
        return temp;
    }
    
    int peek() {
        if(a.empty() && !b.empty()) {
            return b.top();
        }else if(!a.empty()) {
            while(!a.empty()) {
                b.push(a.top());
                a.pop();
            }
        }
        return b.top();
    }
    
    bool empty() {
        if(a.empty() && b.empty()) return true;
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