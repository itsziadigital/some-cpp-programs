#include <iostream>
using namespace std;

int main() {
    int streaks[100] = {0};
    int i = 0;
    int input;

    int currentStreak = 1;
    int streakCount = 1;
    int maxStreak = 1;

    // Input
    while (true) {
        cin >> input;

        if (input == 0) {
            break;
        }

        streaks[i] = input;
        i++;
    }

    // Process streaks
    for (int j = 0; j < i - 1; j++) {

        if (streaks[j] < streaks[j + 1]) {
            currentStreak++;
        }
        else {
            cout << "Streak " << streakCount << ": "
                 << currentStreak << endl;

            if (currentStreak > maxStreak) {
                maxStreak = currentStreak;
            }

            streakCount++;
            currentStreak = 1;
        }
    }

    // Print the final streak
    if (i > 0) {
        cout << "Streak " << streakCount << ": "
             << currentStreak << endl;

        if (currentStreak > maxStreak) {
            maxStreak = currentStreak;
        }
    }

    cout << "Maximum streak: " << maxStreak << endl;

    return 0;
}