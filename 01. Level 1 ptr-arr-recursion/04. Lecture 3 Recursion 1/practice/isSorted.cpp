#include <iostream>
using namespace std;

bool isSorted(int *a , int n) {
    if (n <= 1) {
        return true;
    }
    
    if (a[0] > a[1]) {
        return 0;
    }
    return isSorted(a+1, --n);
}

int main() {
    int a[] = {1,2,3} ;

    cout << isSorted(a,3)<< endl;
    return 0;
}