// Name: Hassan Shahzad Qureshi
// Roll No: 2026-UAM-5832

/* Q1. Hostel electricity meter (while loop, 6 marks)
Scenario. A hostel warden records the units of electricity used each day. She keeps
typing readings until she enters -1, which means "no more readings". The program then
prints a short summary. */

#include <iostream>
using namespace std;
int main() {
    double units;
    double sum = 0;
    double average;
    int day = 0;
    double highest = 0;
    int above10 = 0;
    cout << "Enter units (-1 to stop): ";
    cin >> units;
    while (units != -1) {
        if (units < 0) {
            cout << "Invalid reading! Please Try Again." << endl;
        } else {
            day++;
            sum = sum + units;
            if (units > highest) {
                highest = units;
            }
            if (units > 10) {
                above10++;
            }
        }
        cout << "Enter units (-1 to stop): ";
        cin >> units;
    }
    if (day == 0) {
        cout << "No readings entered." << endl;
    } else {
        average = sum / day;
        cout << "Days Recorded: " << day << endl;
        cout << "Total Units: " << sum << endl;
        cout << "Average: " << average << endl;
        cout << "Highest Unit: " << highest << endl;
        cout << "Days above 10 Units: " << above10 << endl;
    }
    return 0;
}