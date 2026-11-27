// ============================================================
// WEEK 4 - ACTIVITY 3B: INPUT VALIDATION WITH do-while
// ============================================================
#include <iostream>
using namespace std;

int main() {
    int number = 0;

    do {
        cout << "Enter a positive number: ";
        cin >> number;
        if (number <= 0) {
            cout << "Invalid! ";
        }
    } while (number <= 0);               // condition checked AFTER the body

    cout << "You entered: " << number << endl;
    return 0;
}
