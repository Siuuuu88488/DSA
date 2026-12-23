#include <iostream>
using namespace std;

int main() {
    int n = 4; // rows
    int m = 5; // columns

    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= m; j++) {
            if (i == 1 || j == 1 || i == n || j == m) {
                cout << "*";
            } else {
                cout << " ";
            }
        }
        cout << endl; // Move to the next line after finishing a row
    }

    return 0;
}
