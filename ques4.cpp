#include <iostream>
#include <queue>
using namespace std;

void firstNonRepeating(string str) {
    int count[26] = {0};
    queue<char> q;
    
    for (int i = 0; i < str.length(); i++) {
        char ch = str[i];
        count[ch - 'a']++;
        q.push(ch);
        
        while (!q.empty()) {
            if (count[q.front() - 'a'] > 1) {
                q.pop();
            } else {
                cout << q.front() << " ";
                break;
            }
        }
        
        if (q.empty()) {
            cout << "-1 ";
        }
    }
}

int main() {
    string str = "aabc";
    firstNonRepeating(str);
    return 0;
}