// Name: Hassan Shahzad Qureshi
// Roll No: 2026-UAM-5832

/*Q4. Courier delivery charges (parameters, return values, default argument,
assert, 7 marks)
Scenario. A courier company charges Rs. 120 as a base fee, plus Rs. 40 per kg, plus Rs. 5
per km. Express delivery adds 25% to the total. Parcels must weigh more than 0 kg and at
most 30 kg*/

#include <iostream>
#include <cassert>
using namespace std;

double shippingCost(double weightKg, double distanceKm, bool express = false) {
    double total = 120 + weightKg * 40 + distanceKm * 5;
    if (express) {
        total = total * 1.25;
    }
    return total;
}

bool isValidParcel(double weightKg) {
    return weightKg > 0 && weightKg <= 30;
}

int main() {
    assert(shippingCost(2, 10) == 250);
    assert(shippingCost(2, 10, true) == 312.5);
    assert(shippingCost(0.5, 0) == 140);
    assert(isValidParcel(0) == false);
    assert(isValidParcel(30) == true);
    assert(isValidParcel(31) == false);
    double weightKg;
    double distanceKm;
    int expressChoice;
    cout << "Enter the weight in (Kg): ";
    cin >> weightKg;
    cout << "Enter the distance in (Km): ";
    cin >> distanceKm;
    cout << "Express delivery? (1 = yes, 0 = no): ";
    cin >> expressChoice;
    bool express = (expressChoice == 1);
    if (!isValidParcel(weightKg)) {
        cout << "Invalid Parcel: weight must be more than 0kg and at most 30kg." << endl;
        return 0;
    }
    double cost = shippingCost(weightKg, distanceKm, express);
    cout << "Shipping Cost: Rs. " << cost << endl;
    return 0;
}