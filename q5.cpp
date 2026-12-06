// Name: Hassan Shahzad Qureshi
// Roll No: 2026-UAM-5832

/*Q5. Class test results (overloading and reference parameters, 7 marks)
Scenario. A teacher analyses student results. Some students sat two quizzes, some three,
and one section's marks are stored with decimals.*/ 

#include <iostream>
#include <cassert>
using namespace std;
double average(int a, int b) {
    return (a + b) / 2.0;
}
double average(int a, int b, int c) {
    return (a + b + c) / 3.0;
}
double average(double a , double b) {
    return (a + b) / 2.0;
}
void minMax(int a , int b , int c, int &lowest, int &highest) {
    lowest = a;
    highest = a;
    if (b < lowest) {
        lowest = b;
    }
    if (b > highest) {
        highest = b;
    }
    if (c < lowest) {
        lowest = c;
    }
    if (c > highest) {
        highest = c;
    }
}
int main() {
    int high , low;
    assert(average(70, 80) == 75);
    cout << "Average is " << average(70, 80) << endl;
    assert(average(60, 70, 80) == 70);
    cout << "Average is " << average(60, 70, 80) << endl;
    assert(average(2.5 , 3.5) == 3);
    cout << "Average is " << average(2.5,3.5) << endl;
    minMax(70, 92, 85, low, high);
    assert(low == 70);
    assert(high == 92);
    cout << "Lowest is " << low << " Highest is " << high << endl;
    // cout << average(70, 2.5) << endl;
    return 0;
}