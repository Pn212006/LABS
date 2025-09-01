#include <iostream>
#include <string>
#include <vector>
#include <algorithm>   // for sort

using namespace std;

int main() {
    cout << "Welcome to the Business Sorting Program!\n\n";

    vector<string> businesses;
    string input;
    string choice;

    while (true) {
        cout << "Please enter the name of a business:  ";
        getline(cin, input);   // allows spaces & special characters
        businesses.push_back(input);

        // Sort the list
        sort(businesses.begin(), businesses.end());

        // Display
        if (businesses.size() == 1) {
            cout << "\nYour business is:\n\n";
        } else {
            cout << "\nYour businesses are:\n\n";
        }

        for (const auto& name : businesses) {
            cout << "    " << name << "\n";
        }

        // Ask user if they want to continue
        cout << "\nAnother business?  ";
        getline(cin, choice);

        if (!(choice == "y" || choice == "Y" || choice == "yes" || choice == "Yes")) {
            break;
        }
        cout << "\n"; // formatting
    }

    cout << "\nThank you for using the Business Sorting Program!\n";
    return 0;
}
