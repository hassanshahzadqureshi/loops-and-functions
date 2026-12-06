// Name: Hassan Shahzad Qureshi
// Roll No: 2026-UAM-5832

/*Q3. Cricket tournament scoreboard (nested for loops, 8 marks)
Scenario. Four teams each play three matches in a school cricket tournament. The
organiser enters the runs scored by each team in each match and wants a scoreboard.*/

#include <iostream> 
using namespace std;
int main() {
    int runs;
    double teamTotal;
    double average;
    double bestTotal = 0;
    int bestTeam = 0;
    for (int team = 1; team <= 4; team++) {
        teamTotal = 0;
        for (int match = 1; match <= 3; match++) {
            cout << "Team " << team << ", match " << match << " runs: ";
            cin >> runs;
            while (runs < 0 || runs > 500) {
                cout << "Invalid runs. Enter Again." << endl;
                cout << "Enter the runs: ";
                cin >> runs;
            }
            teamTotal = teamTotal + runs;
        }
        average = teamTotal / 3.0;
        cout << "Team " << team << " total: " << teamTotal << endl;
        cout << "Team " << team << " Average: " << average << endl;

        if (teamTotal > bestTotal) {
            bestTotal = teamTotal;
            bestTeam = team;
        }
    }
    cout << "Best team: Team " << bestTeam << " with " << bestTotal << " runs." << endl;
    return 0;
}