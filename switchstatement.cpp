#include<iostream>          // Include input-output stream header file
using namespace std;        // Use the standard namespace

int main(){
    int day;                // Variable to store day number (1–7)
    cin >> day;             // Take input from the user

    // Switch statement to check the value of 'day'
    switch(day){
        case 1:  // If day == 1
            cout << "Monday";     // Print Monday
            break;                // Exit switch to avoid falling into next case
        
        case 2:  // If day == 2
            cout << "Tuesday";    // Print Tuesday
            break;

        case 3:  // If day == 3
            cout << "Wednesday";  // Print Wednesday
            break;

        case 4:  // If day == 4
            cout << "Thursday";   // Print Thursday
            break;

        case 5:  // If day == 5
            cout << "Friday";     // Print Friday
            break;

        case 6:  // If day == 6
            cout << "Saturday";   // Print Saturday
            break;

        case 7:  // If day == 7
            cout << "Sunday";     // Print Sunday
            break;

        default:   // If 'day' is not between 1–7
            cout << "invalid";    // Print invalid input
    }

    // This will run after switch statement no matter what
    cout << "\ncheck";            // Just to show program continues execution

    return 0;   // Exit program
}
