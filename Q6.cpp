#include <bits/stdc++.h>
using namespace std;

class Bank {
private:
    unordered_map<int, long long> balance;

public:
    bool create(int X, long long Y) {
        if (balance.find(X) == balance.end()) {
            balance[X] = Y;
            return true;
        } else {
            balance[X] += Y;
            return false;
        }
    }

    bool debit(int X, long long Y) {
        if (balance.find(X) == balance.end() || balance[X] < Y) {
            return false;
        }
        balance[X] -= Y;
        return true;
    }

    bool credit(int X, long long Y) {
        if (balance.find(X) == balance.end()) {
            return false;
        }
        balance[X] += Y;
        return true;
    }

    long long getBalance(int X) {
        if (balance.find(X) == balance.end()) {
            return -1;
        }
        return balance[X];
    }
};

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int Q;
    cin >> Q;

    Bank bank;

    while (Q--) {
        string query;
        cin >> query;

        if (query == "CREATE") {
            int X;
            long long Y;
            cin >> X >> Y;
            cout << (bank.create(X, Y) ? "true\n" : "false\n");
        }
        else if (query == "DEBIT") {
            int X;
            long long Y;
            cin >> X >> Y;
            cout << (bank.debit(X, Y) ? "true\n" : "false\n");
        }
        else if (query == "CREDIT") {
            int X;
            long long Y;
            cin >> X >> Y;
            cout << (bank.credit(X, Y) ? "true\n" : "false\n");
        }
        else if (query == "BALANCE") {
            int X;
            cin >> X;
            cout << bank.getBalance(X) << "\n";
        }
    }

    return 0;
}