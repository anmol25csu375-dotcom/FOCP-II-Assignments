#include <bits/stdc++.h>
using namespace std;

class MovieTicket {
private:
    unordered_map<int, unordered_set<int>> bookings;
    const int MAX_TICKETS = 100;

public:
    bool book(int X, int Y) {
        // already booked or full
        if (bookings[Y].count(X) || bookings[Y].size() == MAX_TICKETS) {
            return false;
        }
        bookings[Y].insert(X);
        return true;
    }

    bool cancel(int X, int Y) {
        // not booked
        if (!bookings[Y].count(X)) {
            return false;
        }
        bookings[Y].erase(X);
        return true;
    }

    bool isBooked(int X, int Y) {
        return bookings[Y].count(X);
    }

    int availableTickets(int Y) {
        return MAX_TICKETS - bookings[Y].size();
    }
};

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int Q;
    cin >> Q;

    MovieTicket system;

    while (Q--) {
        string query;
        cin >> query;

        if (query == "BOOK") {
            int X, Y;
            cin >> X >> Y;
            cout << (system.book(X, Y) ? "true\n" : "false\n");
        }
        else if (query == "CANCEL") {
            int X, Y;
            cin >> X >> Y;
            cout << (system.cancel(X, Y) ? "true\n" : "false\n");
        }
        else if (query == "IS_BOOKED") {
            int X, Y;
            cin >> X >> Y;
            cout << (system.isBooked(X, Y) ? "true\n" : "false\n");
        }
        else if (query == "AVAILABLE_TICKETS") {
            int Y;
            cin >> Y;
            cout << system.availableTickets(Y) << "\n";
        }
    }

    return 0;
}