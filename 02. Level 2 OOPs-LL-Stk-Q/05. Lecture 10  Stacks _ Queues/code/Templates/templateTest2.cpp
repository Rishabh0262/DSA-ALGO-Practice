#include <iostream>
using namespace std;

template <typename T, typename R>

class Pair{
    T a;
    R b;

    public:
        Pair() {

        }
        Pair(T a, R b){
            this->a = a;
            this->b =b;
        }

        T geta() {
            return a;
        }
        R getb() {
            return b;
        }
        void seta(T a) {
            this->a = a;
        }
        void setb(R b) {
            this->b = b;
        }


};




int main() {

    // Pair<int, int> p1;
    // p1.seta(1);
    // p1.setb(2);

    // cout << p1.geta() << ", " << p1.getb() << endl;
    // // Pair<int> p;

    // Pair<char> p = new Pair('a', 'b'); error

    Pair<char, char> p('a', 'b');
    cout << p.geta() << ", " << p.getb() << endl;

    Pair<Pair<char,char>, int> pp(p, 200);

    cout << pp.geta().geta() << ", " << pp.geta().getb() << ", \t" << pp.getb() << endl;

    

    return 0;
}
