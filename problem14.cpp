//
// Created by Shahzodaxon Anvarova on 19/09/25.
//

#include <iostream>
using namespace std;
int main() {
    int weekday;
    cout << "Enter the number of days in the weekday : ";
    cin >> weekday;

    switch (weekday) {
        case 1: {
            cout << "Monday" << endl;
        }break;
        case 2: {
                cout << "Tuesday" << endl;
        }break;
        case 3: {
                cout << "Wednesday" << endl;
        }
            break;
        case 4: {
            cout << "Thursday" << endl;
        }
            break;
            case 5: {
                cout << "Friday" << endl;
            }
            break;
            case 6: {
                cout << "Saturday" << endl;
            }
            break;
            case 7: {
                cout << "Sunday" << endl;
            }
            break;
    }
    return 0;
}