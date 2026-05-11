#include <iostream>
#include <vector>
#include <string>
#include <cstdlib>
#include <ctime>
#include <limits>   // for numeric_limits

using namespace std;

int main() {
    string name;

    // Clear any leftover input (important if mixed with cin >> before)
    cin.ignore(numeric_limits<streamsize>::max(), '\n');

    // Take full name input (supports spaces)
    cout << "Enter student full name: ";
    getline(cin, name);

    // Ensure input is not empty
    if (name.empty()) {
        cout << "Invalid input! Please enter a valid name.\n";
        return 0;
    }

    // Excuse templates
    vector<string> excuses = {
        "{name} forgot the assignment at home.",
        "{name}'s dog ate the homework.",
        "{name} had a sudden power cut.",
        "{name} was not feeling well.",
        "{name}'s laptop stopped working.",
        "{name} had a family emergency.",
        "{name} got stuck in traffic.",
        "{name} accidentally deleted the file.",
        "{name} was helping a friend in need.",
        "{name} had internet connectivity issues."
    };

    // Seed random generator
    srand(time(0));

    // Generate random index
    int randomIndex = rand() % excuses.size();

    // Pick excuse
    string selectedExcuse = excuses[randomIndex];

    // Replace {name} with actual name
    size_t pos = selectedExcuse.find("{name}");
    while (pos != string::npos) {
        selectedExcuse.replace(pos, 6, name);
        pos = selectedExcuse.find("{name}");
    }

    // Output result
    cout << "\nGenerated Excuse:\n";
    cout << selectedExcuse << endl;

    return 0;
}