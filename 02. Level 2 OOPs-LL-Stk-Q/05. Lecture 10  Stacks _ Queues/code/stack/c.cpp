#include <bits/stdc++.h>

using namespace std;

int main() {

    int *a = new int(3);

    for (int i=0; i<3; i++) {
        a[i] = i;
        cout << a[i] << " " ;
    }
    cout << endl << a << endl;
    cout << *a << endl << *a+1 << endl;

    int *b = a;
    for (int i=0; i<3; i++) {
        cout << b[i] << " ";

    }
    cout << endl << b << endl;

    delete a;


    // for (int i=0; i<3; i++) {
    //     cout << a[i] << " ";

    // }
    cout << endl << a << endl;

    for (int i=0; i<3; i++) {
        cout << b[i] << " ";

    }
    cout << endl << b << endl;

//     a = new int(8);

//     cout << *a << endl << a << endl;

// for (int i=0; i<8; i++) {
//         // a[i] = 10 * (i+1);
//         cout << a[i] << " ";

//     }

    return 0;
}