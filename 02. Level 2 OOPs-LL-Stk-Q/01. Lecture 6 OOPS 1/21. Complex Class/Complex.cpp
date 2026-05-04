#include <iostream>
using namespace std;
// #include <Complex.h>
// #include <Complex>
#include "Complex.h"

int main() {

    Complex C1(2,5), C2(1,2);

    C1.Print();
    C2.Print();

    C1.add(C2);

    C1.Print();
    C2.Print();

    C1.mul(C2);
    
    C1.Print();
    C2.Print();

    return 0;

}