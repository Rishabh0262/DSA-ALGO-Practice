#include <iostream>
using namespace std;

int fib(int n) {
    if (n==0 || n == 1) {
        return 1;
    }

    int smallOP1 = fib(n-1);
    int smallOP2 = fib(n-2);

    return smallOP1 + smallOP2;
}

int main() {
    cout << fib(5)<< endl;
}