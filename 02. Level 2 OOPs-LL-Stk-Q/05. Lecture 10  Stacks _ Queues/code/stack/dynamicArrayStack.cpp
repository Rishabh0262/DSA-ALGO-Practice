#include <bits/stdc++.h>
using namespace std;

class dynamicArrayStack{
    int *a;
    int nextIndex;
    int capacity;

    public : 
        dynamicArrayStack() {
            a = new int[4];
            capacity = 4;
            nextIndex = 0;
        }

        bool isEmpty() {
            return (nextIndex == 0) ? true : false;
        }

        int size() {
            return isEmpty() ? 0 : nextIndex-1;
        }

        int top() {
            return isEmpty() ? INT_MIN : a[nextIndex-1];
        }

        int pop() {
            if (isEmpty()) {
                return INT_MIN;
            }
            nextIndex--;
            return a[nextIndex];
        }
/*
        void push(int data) {
            
            if (nextIndex == capacity) {
                int prevCap = capacity;
                capacity *= 2;
                // cout << "\nprev. capacity : " << prevCap << " capacity : " << capacity << endl;
                int *b = a;
                a = new int[capacity];

                for (int i=0; i<prevCap; i++) {
                    a[i] = b[i];
                }
                
                delete [] b;

                a[nextIndex++] = data;
            }
            else 
                a[nextIndex++] = data;
        }
*/

// /*   ***************************** CNCC implementation ***********************************
    void push(int data) {
            
            if (nextIndex == capacity) {
                int *A = new int[2*capacity];
                // cout << "\nprev. capacity : " << capacity  << endl;

                
                for (int i=0; i<capacity; i++) {
                    A[i] = a[i];
                }
                capacity *= 2;
                // cout << "capacity : " << capacity << endl;
                delete [] a;
                a = A;
            }
                a[nextIndex++] = data;
        }





// */


        void print() {
            for (int i=0; i<nextIndex; i++) {
                cout << a[i] << " ";
            }
            cout << endl;
        }

};

int main() {

    dynamicArrayStack stk;

    stk.push(1); cout <<stk.top() << " ";
    stk.push(2); cout <<stk.top() << " ";
    stk.push(3); cout <<stk.top() << " ";
    stk.push(4); cout <<stk.top() << " ";
    stk.push(5); cout <<stk.top() << " ";

    stk.push(1); cout <<stk.top() << " ";
    stk.push(2); cout <<stk.top() << " ";
    stk.push(3); cout <<stk.top() << " ";
    stk.push(4); cout <<stk.top() << " ";
    stk.push(5); cout <<stk.top() << " ";
    stk.push(1); cout <<stk.top() << " ";
    stk.push(2); cout <<stk.top() << " ";
    stk.push(3); cout <<stk.top() << " ";
    stk.push(4); cout <<stk.top() << " ";
    stk.push(5); cout <<stk.top() << " ";
    stk.push(1); cout <<stk.top() << " ";
    stk.push(2); cout <<stk.top() << " ";
    stk.push(3); cout <<stk.top() << " ";
    stk.push(4); cout <<stk.top() << " ";
    stk.push(5); cout <<stk.top() << " " << endl;

    stk.print();

    return 0;
}