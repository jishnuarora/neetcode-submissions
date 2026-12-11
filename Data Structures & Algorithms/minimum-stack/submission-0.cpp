class MinStack {
public:

    stack<int> st,s;
    MinStack() {
        
    }
    
    void push(int val) {
        if(st.empty() || st.top()>=val)
        st.push(val);
        s.push(val);
        
    }
    
    void pop() {
        if(s.top() == st.top())
        st.pop();
        s.pop();
    }
    
    int top() {
      return  s.top();
        
    }
    
    int getMin() {
        return st.top();
        
    }
};
