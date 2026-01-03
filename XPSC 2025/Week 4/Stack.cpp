#include <bits/stdc++.h>
using namespace std;

class myStack {
    int i = 0;
    int arr[i];   // fixed size array
    int topIndex;   // top element index

public:
    myStack() {
        topIndex = -1; // stack empty
    }

    void push(int val) {
        if (topIndex == 99) {
            cout << "Stack Overflow!" << endl;
            return;
        }
        topIndex++;
        arr[topIndex] = val;
    }

    void pop() {
        if (topIndex == -1) {
            cout << "Stack Underflow!" << endl;
            return;
        }
        topIndex--;
    }

    int top() {
        if (topIndex == -1) {
            cout << "Stack is empty!" << endl;
            return -1;
        }
        return arr[topIndex];
    }

    int size() {
        return topIndex + 1;
    }

    bool empty() {
        return topIndex == -1;
    }
};

int main() {

    myStack st;

    st.push(10);
    st.push(20);
    st.push(30);

    cout << "Top element: " << st.top() << endl;
    cout << "Stack size: " << st.size() << endl;

    st.pop();

    cout << "After pop, top element: " << st.top() << endl;

    st.pop();
    st.pop();
    st.pop(); // extra pop

    if (st.empty()) {
        cout << "Stack is empty now" << endl;
    }

    return 0;
}
