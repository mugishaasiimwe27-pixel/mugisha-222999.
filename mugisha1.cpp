#include <iostream>
#include <string>

using namespace std;

int main() {
    // Declare variables
    string firstName;
    string lastName;
    string fullName;
    string favouriteMeal;
    string favouriteMovie;
    string reasonForClass;

    // Get user input
    cout << "Enter your first name: ";
    getline(cin, firstName);

    cout << "Enter your last name: ";
    getline(cin, lastName);

    fullName = firstName + " " + lastName; // Combine first and last names

    cout << "Enter your favourite meal: ";
    getline(cin, favouriteMeal);

    cout << "Enter your favourite movie: ";
    getline(cin, favouriteMovie);

    cout << "Why are you in this class? ";
    getline(cin, reasonForClass);

    // Display user details
    cout << "\n"<<fullName <<" Profile" << endl;
    cout << "\n=========================" << endl;
    cout << "First Name: " << firstName << endl;
    cout << "Last Name: " << lastName << endl;
    cout << "Full Name: " << fullName << endl;
    cout << "Favourite Meal: " << favouriteMeal << endl;
    cout << "Favourite Movie: " << favouriteMovie << endl;
    cout << "Reason for being in this class: " << reasonForClass << endl;

    return 0;
}