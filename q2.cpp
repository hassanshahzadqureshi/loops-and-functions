// Name: Hassan Shahzad Qureshi
// Roll No: 2026-UAM-5832

/*Q2. Bank ATM simulator (do-while loop, 6 marks)
Scenario. A bank ATM starts with a balance of Rs. 10,000 and the correct PIN 4321. The
customer gets at most 3 attempts to enter the PIN. After a correct PIN, the ATM shows a
menu until the customer chooses to exit.*/ 

#include <iostream>
using namespace std;
int main() {
    int PIN;
    int choice;
    int balance = 10000;
    int amount;
    int attempts = 0;
    do {
        cout << "Enter the PIN code: ";
        cin >> PIN;
        attempts = attempts + 1;
        if (PIN != 4321) {
            cout << "Wrong PIN (" << 3 - attempts << " attempts left)" << endl;
        }
    } while (PIN != 4321 && attempts < 3);
    if (PIN != 4321) {
        cout << "Card Blocked." << endl;
        return 0;
    }
    do {
        cout << "------Menu------" << endl;
        cout << "1. Check Balance " << endl;
        cout << "2. Withdraw " << endl;
        cout << "3. Deposit " << endl;
        cout << "0. Exit " << endl;
        cout << "Enter the Choice: ";
        cin >> choice;
        if (choice == 1) {
            cout << "Your Balance is: " << balance << endl;
        } else if (choice == 2) {
            cout << "Enter the amount: ";
            cin >> amount;
            if (amount > 0 && amount % 500 == 0 && amount <= balance) {
                balance = balance - amount;
                cout << "Please collect Rs. " << amount << ". New Balance Rs. " << balance << endl;
            } else {
                cout << "Invalid amount: must be a multiple of 500." << endl;
            }
        } else if (choice == 3) {
            cout << "Enter the amount: ";
            cin >> amount;
            if (amount > 0) {
               balance = balance + amount;
               cout << "New Balance Rs. " << balance << endl;
            } else {
                cout << "Invalid amount." << endl;
            }
        } else if (choice == 0) {
            cout << "Thank you!" << endl;
        } else {
            cout << "Invalid choice." << endl;
        }
    } while (choice != 0);
}