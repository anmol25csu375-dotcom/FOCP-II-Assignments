#include <iostream>
#include <vector>
#include <string>
#include <random>   // modern random library

using namespace std;

int main() {
    string name;

    // Take user input
    cout << "Enter your name: ";
    getline(cin, name);

    // Store roast templates
    vector<string> roasts = {
        "Hey {name}, you have something on your chin... no, the third one down!",
        "{name}, you’re not stupid, you just have bad luck thinking.",
        "I’d explain it to you, {name}, but I left my crayons at home.",
        "{name}, you bring everyone joy... when you leave the room!",
        "If laziness were a sport, {name}, you'd come second... because you’d never try hard enough to win.",
        "{name}, your brain is like the internet—sometimes slow and mostly confusing.",
        "You’re like a cloud, {name}. When you disappear, it’s a beautiful day!",
        "{name}, you don’t need a GPS—you’re always lost anyway.",
        "If being clueless was a talent, {name}, you'd be a superstar!",
        "{name}, you’re proof that even evolution takes a break sometimes."
    };

    // Create a better random number generator
    random_device rd;              // gets random seed from system
    mt19937 gen(rd());             // Mersenne Twister engine
    uniform_int_distribution<> dist(0, roasts.size() - 1);

    // Generate random index
    int randomIndex = dist(gen);

    string selectedRoast = roasts[randomIndex];

    // Replace ALL occurrences of {name}
    size_t pos = 0;
    while ((pos = selectedRoast.find("{name}", pos)) != string::npos) {
        selectedRoast.replace(pos, 6, name);
        pos += name.length();
    }

    // Output
    cout << "\n🔥 Roast Time 🔥\n";
    cout << selectedRoast << endl;

    return 0;
}