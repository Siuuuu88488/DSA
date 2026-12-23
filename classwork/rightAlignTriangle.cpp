#include <iostream>
using namespace std;

int main() {
    int n = 4;

    for (int i = 0; i < n; i++) {
        // Print leading spaces
        for (int s = 0; s < n - i - 1; s++) {
            cout << "  "; // Two spaces to match "* "
        }
        // Print stars
        for (int j = 0; j <= i; j++) {
            cout << "* ";
        }
        cout << endl;
    }

    return 0;
}
