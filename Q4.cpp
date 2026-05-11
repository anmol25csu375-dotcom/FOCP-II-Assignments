
#include<iostream>

using namespace std;

string solve(int n, vector<int> a) {
    vector<int> freq(1001, 0);
    for (int x : a) freq[x]++;

    long long alex = 0, bob = 0;
    bool alexTurn = true;

    for (int val = 1000; val >= 1; val--) {
        int take = min(freq[val], 2);
        while (take--) {
            if (alexTurn) alex += val;
            else bob += val;
            alexTurn = !alexTurn;
        }
    }

    return (alex > bob ? "Alex" : "Bob");
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int T;
    cin >> T;
    while (T--) {
        int N;
        cin >> N;
        vector<int> A(N);
        for (int i = 0; i < N; i++) cin >> A[i];
        cout << solve(N, A) << '\n';
    }
    return 0;
}