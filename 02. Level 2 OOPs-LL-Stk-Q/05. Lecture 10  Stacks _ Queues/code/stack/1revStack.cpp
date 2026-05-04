#include <iostream>
#include <stack>
using namespace std;

void rev(stack<int>& s) {
    if(s.size() == 0) {
        return;
    }

    int x = s.top();
    s.pop();
    rev(s);

    stack<int> s1;
    int n = s.size();

    for (int i=0; i<n; i++) {
        s1.push(s.top());
        s.pop();
    }

    s.push(x);

    for (int i=0; i<n; i++) {
        s.push(s1.top());
        s1.pop();
    }
}

void print(stack<int> s) {
    int n = s.size() ;

    for (int i =0; i<n; i++) {
        cout << s.top() <<endl;
        s.pop();
    }
    cout << " stack ends..." << endl;
}


int main() {
    stack<int> s;

    s.push(1);
    s.push(2);
    s.push(3);
    s.push(4);
    print(s);

    rev(s);

    print(s);

    return 0;
}

