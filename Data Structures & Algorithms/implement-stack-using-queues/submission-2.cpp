class MyStack {
   public:
    std::queue<int> q1;
    // std::queue<int> q2;
    MyStack() {}

    void push(int x) {
        if (q1.empty()) {
            q1.push(x);
            return;
        } else {
            q1.push(x);
            // rotate
            int num_rots = q1.size() - 1;
            for (int i = 0; i < num_rots; i++) {
                int tmp = q1.front();
                q1.pop();
                q1.push(tmp);
            }
        }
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