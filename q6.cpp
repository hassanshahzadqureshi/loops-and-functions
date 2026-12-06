// Name: Hassan Shahzad Qureshi
// Roll No: 2026-UAM-5832

/* Q6. Parking system (scope and lifetime, 6 marks)
Scenario. A parking system keeps a global count of occupied slots. A helper function that
issues tickets uses a local variable with the same name, and a static counter for the ticket
number. */

/*The local variable slots inside issueTicket() hides the global variable slots, so plain slots refers to the local one. The expression ::slots uses the scope resolution operator to access the global slots instead. The variable tickets is static, so it is initialised only once and keeps its value between calls, which is why the second call increments it from 1 to 2 instead of resetting it to 0. The local slots is created again on each call, so it starts at 3 and becomes 4 both times, while the global slots stays 10 until main() adds 5 to make it 15.*/

#include <iostream>
using namespace std;

int slots = 10;

void issueTicket() {
    int slots = 3;
    static int tickets = 0;
    tickets++;
    slots++;
    cout << "local " << slots << ", global " << ::slots << ", ticket " << tickets << endl;
}
int main() {
    issueTicket();
    issueTicket();
    slots += 5;
    cout << "main " << slots << endl;
    return 0;
}