// ============================================================
// WEEK 4 - ACTIVITY 3A: INPUT VALIDATION WITH while
// ============================================================
#include <iostream>
using namespace std;

int main() {
    int number;

    cout << "Enter a positive number: ";
    cin >> number;                       // first read BEFORE the loop

    while (number <= 0) {
        cout << "Invalid! Please enter a positive number: ";
        cin >> number;                   // read again INSIDE the loop (duplication)
    }

    cout << "You entered: " << number << endl;
    return 0;
}
