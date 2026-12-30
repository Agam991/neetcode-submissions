class MinStack {
    const static int N = 30000;  //30k is limit
    int arr[N]; int mini[N];
    int ptr;

public:
    MinStack() {
        ptr = -1;
    }
    
    void push(int val) {    // mins[i] = minimum of arr[0..i]
        mini[ptr + 1] = (ptr == -1)? val : min(val , mini[ptr]);
        arr[++ptr] = val;
    }
    
    void pop() {
        ptr--;
    }
    
    int top() {
        return arr[ptr];
    }
    
    int getMin() {
        return mini[ptr];
    }
};
