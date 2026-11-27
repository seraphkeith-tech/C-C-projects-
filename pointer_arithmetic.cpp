// ============================================================
// WEEK 7 - ACTIVITY 1: POINTER ARITHMETIC
// Traverse an array with a pointer instead of [] indexing
// ============================================================
#include <iostream>
using namespace std;

int main() {
    int numbers[5] = {10, 20, 30, 40, 50};
    int* ptr = numbers;   // points to numbers[0]

    cout << "Array elements accessed via pointer arithmetic:" << endl;
    for (int i = 0; i < 5; i++) {
        cout << "Value: " << *ptr << endl;
        ptr++;            // moves forward by sizeof(int) bytes
    }

    ptr = numbers;        // reset to the start

    cout << "\nAccessing using offset arithmetic:" << endl;
    for (int i = 0; i < 5; i++) {
        cout << "Index " << i << " has value: " << *(ptr + i) << endl;
    }
    return 0;
}
