#include <iostream>
using namespace std;

int main() {
    int n = 4; // Number of rows in each half

    // Upper Half
    for (int i = 1; i <= n; i++) {
        // Left wing stars
        for (int j = 1; j <= i; j++) {
            cout << "*";
        }
        // Middle spaces
        int spaces = 2 * (n - i);
        for (int j = 1; j <= spaces; j++) {
            cout << " ";
        }
        // Right wing stars
        for (int j = 1; j <= i; j++) {
            cout << "*";
        }
        cout << endl;
    }

    // Lower Half (mirrored)
    for (int i = n; i >= 1; i--) {
        // Left wing stars
        for (int j = 1; j <= i; j++) {
            cout << "*";
        }
        // Middle spaces
        int spaces = 2 * (n - i);
        for (int j = 1; j <= spaces; j++) {
            cout << " ";
        }
        // Right wing stars
        for (int j = 1; j <= i; j++) {
            cout << "*";
        }
        cout << endl;
    }

    return 0;
}
