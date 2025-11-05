#include <iostream>
#include <queue>
using namespace std;

class StackUsingOneQueue {
    queue<int> q;
public:
    void push(int x) {
        int size = q.size();
        q.push(x);
        for (int i = 0; i < size; i++) {
            q.push(q.front());
            q.pop();
        }
    }
    
    void pop() {
        if (q.empty()) return;
        q.pop();
    }
    
    int top() {
        if (q.empty()) return -1;
        return q.front();
    }
    
    bool empty() {
        return q.empty();
    }
};

int main() {
    StackUsingOneQueue s;
    s.push(1);
    s.push(2);
    s.push(3);
    cout << s.top() << endl;
    s.pop();
    cout << s.top() << endl;
    return 0;
}