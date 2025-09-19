//
// Created by Shahzodaxon Anvarova on 19/09/25.
//

#include <iostream>
using namespace std;

int main() {
    int day1, day2;

    cout << "Enter today's day (0=Sunday, 1=Monday, ..., 6=Saturday: ";
    cin >> day1;

    int elapsedDay = day1 + 2;


    cout << "Enter the number of days elapsed since today: ";
    cin >> day2;

    string todayName, futureDay;

    switch (day1) {
        case 0: {
            todayName = "Monday";
        }break;
            case 1: {
                todayName = "Tuesday";
            }break;
            case 2: {
                 todayName = "Wednesday";
            }break;
            case 3: {
                todayName = "Thursday";
            }break;
            case 4: {
                todayName = "Friday";
            }break;
            case 5: {
                todayName = "Saturday";
            }break;
            case 6: {
                todayName = "Sunday";
            }break;
            default:
                cout << "Error";
    }

    switch (day2) {
        case 0: {
            futureDay = "Monday";
        }break;
        case 1: {
            futureDay = "Tuesday";
        }break;
        case 2: {
            futureDay = "Wednesday";
        }break;
        case 3: {
            futureDay = "Thursday";
        }break;
        case 4: {
            futureDay = "Friday";
        }break;
        case 5: {
            futureDay = "Saturday";
        }break;
        case 6: {
            futureDay = "Sunday";
        }break;
        default:
            cout << "Error";
            break;
    }
    cout << "Today is " << todayName << " and the future day is " << futureDay << endl;
    return 0;
}