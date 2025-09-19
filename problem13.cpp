//
// Created by Shahzodaxon Anvarova on 19/09/25.
//

#include <iostream>
using namespace std;
int main() {
    char color;
    cout << "Enter the color: ";
    cin >> color;

    if (color == 'g') {
        cout << "Go!" << endl;
    } else if (color == 'y') {
        cout << "Get ready!" << endl;
    }else {
        cout << "Stop!" << endl;
    }
    return 0;
}