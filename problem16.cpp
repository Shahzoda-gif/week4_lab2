//
// Created by Shahzodaxon Anvarova on 19/09/25.
//
#include <iostream>
using namespace std;
int main() {
    int score;
    cout << "Please enter the grade: ";
    cin >> score;

    switch (score / 10) {
        case 10:  // for 100
        case 9:
            cout << "Grade: A" << endl;
            break;
        case 8:
            cout << "Grade: B" << endl;
            break;
        case 7:
            cout << "Grade: C" << endl;
            break;
        case 6:
            cout << "Grade: D" << endl;
            break;
        default:
            cout << "Grade: F" << endl;
            break;
    }
    return 0;

}