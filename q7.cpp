// Name: Hassan Shahzad Qureshi
// Roll No: 2026-UAM-5832

/* Q7. Smart campus water-usage report (loops and functions, 10 marks)
   3 hostels, 7 days each */

#include <iostream>
#include <iomanip>
#include <cassert>
using namespace std;

double readLitres(int hostel, int day) {
    double litres;
    do {
        cout << "Hostel " << hostel << ", day " << day << " litres: ";
        cin >> litres;
        if (litres < 0 || litres > 20000) {
            cout << "Invalid: enter a value from 0 to 20000" << endl;
        }
    } while (litres < 0 || litres > 20000);
    return litres;
}

double averageOf(double total, int days) {
    return total / days;
}

void updatePeak(double litres, int day, double &peakLitres, int &peakDay) {
    if (litres > peakLitres) {
        peakLitres = litres;
        peakDay = day;
    }
}

bool isOverLimit(double average, double limit = 4000.0) {
    return average > limit;
}

int main() {
    assert(averageOf(28000, 7) == 4000);
    assert(isOverLimit(4000) == false);
    assert(isOverLimit(4000.5) == true);
    assert(isOverLimit(4500, 5000) == false);

    cout << fixed << setprecision(2);

    double campusTotal = 0;
    double bestTotal = 0;
    int bestHostel = 0;

    for (int hostel = 1; hostel <= 3; hostel++) {
        double total = 0;
        double peakLitres = 0;
        int peakDay = 0;

        for (int day = 1; day <= 7; day++) {
            double litres = readLitres(hostel, day);
            total += litres;
            updatePeak(litres, day, peakLitres, peakDay);
        }

        double avg = averageOf(total, 7);
        campusTotal += total;

        if (total > bestTotal) {
            bestTotal = total;
            bestHostel = hostel;
        }

        cout << "Hostel " << hostel << ": total " << total << " L, average " << avg << " L, peak day " << peakDay << " (" << peakLitres << " L), ";
        if (isOverLimit(avg)) {
            cout << "OVER LIMIT" << endl;
        } else {
            cout << "Within limit" << endl;
        }
    }

    cout << "Campus total: " << campusTotal << " L" << endl;
    cout << "Highest weekly use: Hostel " << bestHostel << endl;

    return 0;
}