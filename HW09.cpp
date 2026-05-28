/*
Program Name: Small World
Purpose: Extend programming functionality and experience
Author: [Monet Johnson]
Date Last Modified: [05/28/2026]
*/

#include <iostream>
#include <iomanip> // For fixed and setprecision
#include <cctype>  // For tolower

using namespace std;

int main() {
    char choice;
    double inputTemp, convertedTemp;

    // Prompt user for conversion type
    cout << "Enter c (or C) to convert Fahrenheit to Celsius or f (or F) to convert Celsius to Fahrenheit: ";
    cin >> choice;

    // Normalize choice to lowercase to handle both cases easily
    choice = tolower(choice);

    if (choice == 'c' || choice == 'f') {
        cout << "Enter the temperature: ";
        cin >> inputTemp;

        // Set output format to always show one decimal point
        cout << fixed << setprecision(1);

        if (choice == 'c') {
            // Fahrenheit to Celsius formula: C = (F - 32) * 5/9
            convertedTemp = (inputTemp - 32.0) * 5.0 / 9.0;
            cout << inputTemp << " Fahrenheit is " << convertedTemp << " degrees Celsius." << endl;
        } else {
            // Celsius to Fahrenheit formula: F = (9/5)C + 32
            convertedTemp = (inputTemp * 9.0 / 5.0) + 32.0;
            cout << inputTemp << " Celsius is " << convertedTemp << " degrees Fahrenheit." << endl;
        }
    } else {
        // Error message for invalid menu selection
        cout << "Error: Invalid selection. Please enter C or F." << endl;
    }

    return 0;
}