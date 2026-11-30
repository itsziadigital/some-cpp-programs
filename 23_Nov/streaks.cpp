#include <iostream>              // Provides cin and cout
using namespace std;             // Allows us to use cin and cout directly

int main()
{
    int arr[100];                // Stores all numbers entered by the user

    int streakMax[100];          // Stores the maximum value of each streak

    int n = 0;                   // Counts how many numbers are entered

    int streakCount = 0;         // Counts how many streaks are found

    int x;                       // Temporarily stores each input number

    cout << "Enter numbers (-1 to stop): ";

    // INPUT SECTION
    while (true)                 // Keeps accepting numbers until -1
    {
        cin >> x;                // Takes a number from the user

        if (x == -1)             // Checks whether the user entered -1
        {
            break;               // Stops taking input
        }

        arr[n] = x;              // Stores the number in the array

        n++;                     // Moves to the next array position
    }

    // CHECK WHETHER ANY NUMBER WAS ENTERED
    if (n == 0)                  // Checks if the array is empty
    {
        cout << "No numbers entered.";

        return 0;                // Ends the program
    }

    // INITIALIZE THE FIRST STREAK
    int currentMax = arr[0];     // First number is initially the maximum

    // PROCESS THE ARRAY
    for (int i = 1; i < n; i++)   // Starts from the second element
    {
        // CHECK WHETHER THE CURRENT STREAK BREAKS
        if (arr[i] < arr[i - 1])
        {
            // SAVE THE MAXIMUM OF THE PREVIOUS STREAK
            streakMax[streakCount] = currentMax;

            streakCount++;       // Moves to the next streakMax position

            // START A NEW STREAK
            currentMax = arr[i]; // Current smaller number starts new streak
        }

        else                     // If current number is >= previous number
        {
            // CHECK WHETHER THE CURRENT NUMBER IS THE NEW MAXIMUM
            if (arr[i] > currentMax)
            {
                currentMax = arr[i]; // Update maximum
            }
        }
    }

    // SAVE THE LAST STREAK
    streakMax[streakCount] = currentMax;

    streakCount++;               // Counts the final streak

    // DISPLAY ALL STREAK MAXIMUMS
    cout << "\nMaximum of each streak:\n";

    for (int i = 0; i < streakCount; i++)
    {
        cout << "Streak " << i + 1
             << " maximum = "
             << streakMax[i] << endl;
    }

    return 0;                    // Successfully ends the program
}
