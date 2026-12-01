// J.S.R J.S.H

// ---calculator----

#include <iostream>
using namespace std;

int main() {
    int num1, num2;
    char sig;

    cout << "enter first number:";
    cin >> num1;

    cout << "enter operation:";
    cin >> sig;

    cout << "enter second number:";
    cin >> num2;

    switch (sig) {
        case '+':
            cout << "result:" << num1 + num2 << endl;
            break;

        case '-':
            cout << "result:" << num1 - num2 << endl;
            break;

        case '*':
            cout << "result:" << num1 * num2 << endl;
            break;

        case '/':
            if (num2 != 0) {
                cout << "result:" << num1 / num2 << endl;
            }
            else {
                cout << "error: the operation is not valid";
            }
            break;

        default:
            cout << "invalid operator";
    }

    return 0;
}
