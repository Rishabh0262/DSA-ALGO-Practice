#include <iostream>
#include<bits/stdc++.h>

using namespace std;

class StackUsingArray {
    int *stackArr;
    int nextLocation;
    int sizeVal;

    public :

    StackUsingArray(int maxSize) {
        stackArr = new int(maxSize);
        sizeVal = maxSize;
        nextLocation = 0;
    }

    void push(int data) {
        if (nextLocation == sizeVal) {
            cout << "Limit exided, Try Pop()" << endl;
        }
        else {
            cout << "pushing the value " << data << "." << endl;
            stackArr[nextLocation] = data;
            nextLocation++;
        }
    }

    void pop() {
        if (nextLocation == 0) {
            cout << "Stack is empty, kindly push(some_no.)" << endl;
        }
        else 
            nextLocation--;
    }

    void size() {
        cout << "size is " << nextLocation + 1 << endl;
    }

    void top() {
        if (nextLocation == 0) {
            cout << "Empty Stack \n" ;
        }
        else 
            cout  << "top is " << stackArr[nextLocation - 1] << endl;
    }

    void isEmpty() {
        if (nextLocation != 0) {
            cout << "Not Empty!" << endl;
        }
        else cout << "Empty" << endl;
    }
};

int main() {

    std::cout << "Enter the length of the Stack \n" ;
    int n;
    cin >> n;

    StackUsingArray stk(n);
    
    stk.pop();
    stk.isEmpty();
    
    stk.push(1); stk.top();
    stk.push(2); stk.top();
    stk.push(3); stk.top();
    stk.push(4); stk.top();
    stk.pop(); stk.top();
    stk.push(5); stk.top();



    return 0;
}