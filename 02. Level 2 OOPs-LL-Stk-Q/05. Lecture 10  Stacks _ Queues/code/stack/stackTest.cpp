#include<iostream>
using namespace std;

#include "Stack.h"


int main() {
    Stack<int> s;

    if (s.empty()) cout << "empty stack " << endl;
    else cout << "Stack is filled" << endl;
/*  
    s.push(1);
    s.push(2);
    s.push(3);
    s.push(4);
    s.push(5);
    s.push(6);
    s.push(1);
    s.push(2);
    s.push(3);
    s.push(4);
    s.push(5);
    s.push(6);
    s.push(55);

    s.print();

    cout << s.pop() << endl;

    s.push(5);

    cout << s.top() << endl;
*/
    // /*
        // pop test
        
    s.push(2);
    s.print();
    cout << s.pop() << endl << s.pop() << endl << s.pop() << endl << s.pop() << endl;
    // */

    s.print();

    return 0;
}

