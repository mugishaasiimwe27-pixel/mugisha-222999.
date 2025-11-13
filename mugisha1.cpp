#include <iostream>
#include <string>
#include <vector>
using namespace std;

int main() {
    // Declare variables
    string firstName, lastName, fullName, favouriteMeal, favouriteMovie, reasonForClass;

    // Get user input
    cout << "Enter your first name: ";
    getline(cin, firstName);

    cout << "Enter your last name: ";
    getline(cin, lastName);

    fullName = firstName + " " + lastName;

    cout << "Enter your favourite meal: ";
    getline(cin, favouriteMeal);

    cout << "Enter your favourite movie: ";
    getline(cin, favouriteMovie);

    cout << "Why are you in this class? ";
    getline(cin, reasonForClass);

    // Prepare profile lines
    vector<string> lines = {
        fullName + " Profile",
        "=========================",
        "First Name: " + firstName,
        "Last Name: " + lastName,
        "Full Name: " + fullName,
        "Favourite Meal: " + favouriteMeal,
        "Favourite Movie: " + favouriteMovie,
        "Reason for being in this class: " + reasonForClass
    };

    // Find longest line length
    size_t maxLength = 0;
    for (const string &line : lines) {
        if (line.length() > maxLength) maxLength = line.length();
    }

    // Print top border
    cout << "+" << string(maxLength + 2, '-') << "+" << endl;

    // Print each line inside the box
    for (const string &line : lines) {
        cout << "| " << line
             << string(maxLength - line.length(), ' ') << " |" << endl;
    }

    // Print bottom border
    cout << "+" << string(maxLength + 2, '-') << "+" << endl;

    return 0;
}
