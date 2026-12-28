class MyStack {
   public:
    std::queue<int> q1;
    std::queue<int> q2;
    MyStack() {}

    void push(int x) {
        if (q1.empty()) {
            q2.push(x);
        } else {
            q2.push(x);
            while (!q1.empty()) {
                q2.push(q1.front());
                q1.pop();
            }
        }
        swap(q1, q2);
    }

    int pop() {
        int res = 0;
        if (!q1.empty()) {
            res = q1.front();
            q1.pop();
        }
        return res;
    }

    int top() {
        if (!q1.empty())
            return q1.front();
        else
            return 0;
    }

    bool empty() { return q1.empty(); }
};

/**
 * Your MyStack object will be instantiated and called as such:
 * MyStack* obj = new MyStack();
 * obj->push(x);
 * int param_2 = obj->pop();
 * int param_3 = obj->top();
 * bool param_4 = obj->empty();
 */