#include <iostream>
#include <stack>
using namespace std;

bool checkRedundantBrackets(string c) {

    bool flag = 0;
    int n = c.size();

    stack<char> s;

    for (int i =0; i<n; i++) {
        if (c[i] != ')')
            s.push(c[i]);
        else {
            int cnt = 0;
            while(s.top() != '(') {
                cnt++;
                s.pop();
            }

            if (cnt != 0)
                s.pop();
            else {
                flag = true;
                s.pop();
            }
        }
    }

    return flag;

}



int main() {
    
    char c[] = {'(','a','+','b',')'};
    string cc = "(c+(a+b))";

    cout << checkRedundantBrackets(cc);

    return 0;
}

