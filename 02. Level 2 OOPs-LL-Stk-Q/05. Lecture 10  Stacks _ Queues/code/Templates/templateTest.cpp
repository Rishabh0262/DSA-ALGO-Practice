#include<iostream>
#include "Pair.h"

using namespace std;

int main() {

    Pair<int , char> p;

    p.setX(12);
    p.setY('a');

    cout << p.getX() << " " << p.getY() << endl;

    Pair<int, Pair<char, float>>  p1;
    p1.setX(11);
    
    Pair<char, float> p2;
    p2.setX('b');
    p2.setY(1.56);

    p1.setY(p2);

    cout << p1.getX() << " " << p1.getY().getX() << " " << p1.getY().getY() << endl;


    return 0;
}


