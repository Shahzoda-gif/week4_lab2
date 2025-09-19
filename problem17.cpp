//
// Created by Shahzodaxon Anvarova on 19/09/25.
//

#include <iostream>
using namespace std;
int main() {
    int num;
    cout << "Enter a number: ";
    cin >> num;

    int sign;
    if (num > 0)
        sign = 1;
    else if (num < 0)
        sign = -1;
    else
        sign = 0;

    switch (sign) {
        case 1:
            cout << "The number is positive." << endl;
            break;
        case -1:
            cout << "The number is negative." << endl;
            break;
        case 0:
            cout << "The number is zero." << endl;
            break;
    }
    return 0;
}